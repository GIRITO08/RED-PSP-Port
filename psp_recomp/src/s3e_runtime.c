#include "s3e_runtime.h"
#include "gles_psp.h"
#include "iat_table.h"
#include <pspkernel.h>
#include <pspdisplay.h>
#include <pspctrl.h>
#include <psprtc.h>
#include <pspaudio.h>
#include <pspiofilemgr.h>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <ctype.h>

/* ---- File handle abstraction (fast 512 KB buffered PSP files, memory files, and Derbh user FS!) ---- */
#define MAX_OPEN_FILES 32
#define FILE_BUF_SIZE  (512 * 1024)
typedef struct {
    int used;
    int is_mem;
    int is_user;
    int user_fs_idx;
    SceUID fd;
    int is_write;
    uint8_t *buf;
    uint32_t buf_cap;
    uint32_t buf_file_off;
    uint32_t buf_len;
    uint32_t fd_pos;
    uint32_t file_pos;
    uint32_t file_size;
    uint32_t read_calls;
    uint32_t seek_calls;
    uint8_t *mem_buf;
    uint32_t mem_size;
    uint32_t mem_pos;
    uint32_t user_handle;
    char path[256];
} S3eFileSlot;

static uint32_t fast_file_read(S3eFileSlot *s, uint8_t *dst, uint32_t bytes) {
    s->read_calls++;
    if (!s->buf) {
        int rd = sceIoRead(s->fd, dst, bytes);
        if (rd > 0) { s->file_pos += (uint32_t)rd; s->fd_pos += (uint32_t)rd; return (uint32_t)rd; }
        return 0;
    }
    uint32_t done = 0;
    while (done < bytes && s->file_pos < s->file_size) {
        if (s->file_pos < s->buf_file_off || s->file_pos >= s->buf_file_off + s->buf_len) {
            if (s->fd_pos != s->file_pos) {
                sceIoLseek(s->fd, s->file_pos, PSP_SEEK_SET);
                s->fd_pos = s->file_pos;
            }
            uint32_t want = s->buf_cap;
            uint32_t rem = s->file_size - s->file_pos;
            if (want > rem) want = rem;
            int rd = sceIoRead(s->fd, s->buf, want);
            s->buf_file_off = s->file_pos;
            s->buf_len = (rd > 0) ? (uint32_t)rd : 0;
            s->fd_pos += s->buf_len;
            if (s->buf_len == 0) break;
        }
        uint32_t boff = s->file_pos - s->buf_file_off;
        uint32_t avail = s->buf_len - boff;
        uint32_t take = (bytes - done < avail) ? (bytes - done) : avail;
        memcpy(dst + done, s->buf + boff, take);
        done += take;
        s->file_pos += take;
    }
    return done;
}

static S3eFileSlot g_files[MAX_OPEN_FILES];
static int g_file_err = 0;

/* Airplay/Marmalade s3eFileUserCallbacks (11 function pointers!) */
#define MAX_USER_FS 4
typedef struct {
    int registered;
    uint32_t fn_open;       /* cb[0] */
    uint32_t fn_read;       /* cb[1] */
    uint32_t fn_eof;        /* cb[2] */
    uint32_t fn_seek;       /* cb[3] */
    uint32_t fn_tell;       /* cb[4] */
    uint32_t fn_close;      /* cb[5] */
    uint32_t fn_list_start; /* cb[6] */
    uint32_t fn_list_next;  /* cb[7] */
    uint32_t fn_list_close; /* cb[8] */
} S3eUserFS;

static S3eUserFS g_user_fs[MAX_USER_FS];
static int g_num_user_fs = 0;

/* ---- ICF config table (loaded from data/app.icf) ---- */
#define MAX_CFG_ENTRIES 256
typedef struct {
    char group[40];
    char key[48];
    char val[96];
} CfgEntry;

static CfgEntry g_cfg[MAX_CFG_ENTRIES];
static int g_cfg_count = 0;

/* ---- Input state ---- */
static SceCtrlData g_pad, g_prev_pad;
static uint8_t g_key_state[256]; /* S3E_KEY_STATE_DOWN=1, PRESSED=2, RELEASED=4 */
static volatile int g_quit_req = 0;

/* Registered s3eKeyboard callback (S3E_KEYBOARD_KEY_EVENT = 0) */
static uint32_t g_kb_cb_fn   = 0;
static uint32_t g_kb_cb_data = 0;
static ArmCtx  *g_active_ctx = NULL;

/* ---- Surface software fallback buffer (480x272 RGB565) ---- */
static uint16_t *g_sw_surface = NULL;

/* ---- Timer ---- */
static u64 g_tick_res = 1000000;
static u64 g_start_tick = 0;

/* ---- Real PSP sceAudio multi-channel PCM mixer ---- */
#define MAX_SND_CH    8
#define AUDIO_SAMPLES 1024
#define GEN_RING_SZ   16384
typedef struct {
    volatile int playing;
    volatile int paused;
    const int16_t *data;
    uint32_t num_samples;
    uint32_t loop_from;
    int32_t  repeat;    /* 0 = infinite loop, 1 = once, >1 = N times */
    uint32_t pos_fp;    /* 16.16 fixed-point sample index */
    uint32_t step_fp;   /* 16.16 fixed-point step per 44100Hz output sample */
    int vol;            /* 0..256 */
    int rate;           /* Hz */
    uint32_t uservar;   /* S3E_CHANNEL_USERVAR (property 2) */
    /* Optional S3E_CHANNEL_GEN_AUDIO callback + lock-free ring buffer */
    uint32_t gen_cb_fn;
    uint32_t gen_cb_data;
    uint32_t stop_cb_fn;
    uint32_t stop_cb_data;
    int16_t *ring;
    volatile uint32_t ring_r;
    volatile uint32_t ring_w;
    uint32_t ring_frac; /* 16-bit fractional accumulator */
    volatile int gen_done;     /* 1 when gen_cb returned end_s/0; wait for ring to drain */
    volatile int need_stop_cb; /* 1 when channel finished and stop_cb_fn must be called */
} SndCh;
static SndCh g_snd[MAX_SND_CH];
static int g_snd_default_freq = 22050;
static int g_snd_master_vol   = 256;
static volatile int g_audio_running = 0;
static SceUID g_audio_thid = -1;
static int16_t __attribute__((aligned(64))) g_audio_buf[2][AUDIO_SAMPLES * 2];

static int psp_audio_thread(SceSize args, void *argp) {
    (void)args; (void)argp;
    int ch = sceAudioChReserve(PSP_AUDIO_NEXT_CHANNEL, AUDIO_SAMPLES, PSP_AUDIO_FORMAT_STEREO);
    if (ch < 0) return 0;
    static int32_t mix_buf[AUDIO_SAMPLES];
    int flip = 0;
    while (g_audio_running) {
        int16_t *out = g_audio_buf[flip];
        flip ^= 1;
        int any_active = 0;
        for (int c = 0; c < MAX_SND_CH; c++) {
            if (g_snd[c].playing && !g_snd[c].paused) { any_active = 1; break; }
        }
        if (!any_active) {
            memset(out, 0, AUDIO_SAMPLES * 2 * sizeof(int16_t));
            sceAudioOutputBlocking(ch, PSP_AUDIO_VOLUME_MAX, out);
            continue;
        }
        memset(mix_buf, 0, sizeof(mix_buf));
        int32_t mvol = g_snd_master_vol;
        for (int c = 0; c < MAX_SND_CH; c++) {
            SndCh *sc = &g_snd[c];
            if (!sc->playing || sc->paused) continue;
            int32_t g = (sc->vol * mvol) >> 8;
            uint32_t step = sc->step_fp;
            if (sc->gen_cb_fn && sc->ring) {
                const int16_t *ring = sc->ring;
                uint32_t rr = sc->ring_r;
                uint32_t rw = sc->ring_w;
                uint32_t frac = sc->ring_frac;
                uint32_t avail = (rw - rr) & (GEN_RING_SZ - 1u);
                for (int i = 0; i < AUDIO_SAMPLES; i++) {
                    if (avail == 0u) {
                        if (sc->gen_done) {
                            sc->playing = 0;
                            sc->gen_done = 0;
                            sc->need_stop_cb = 1;
                        }
                        break;
                    }
                    int32_t s = ring[rr & (GEN_RING_SZ - 1u)];
                    mix_buf[i] += (s * g) >> 8;
                    frac += step;
                    uint32_t adv = frac >> 16;
                    frac &= 0xFFFFu;
                    if (adv > avail) adv = avail;
                    rr = (rr + adv) & (GEN_RING_SZ - 1u);
                    avail -= adv;
                }
                sc->ring_r = rr;
                sc->ring_frac = frac;
            } else {
                const int16_t *data = sc->data;
                uint32_t n = sc->num_samples;
                if (!data || n == 0u) continue;
                uint32_t pos = sc->pos_fp;
                int32_t rep = sc->repeat;
                uint32_t lf = (sc->loop_from < n) ? sc->loop_from : 0u;
                for (int i = 0; i < AUDIO_SAMPLES; i++) {
                    uint32_t idx = pos >> 16;
                    if (idx >= n) {
                        if (rep == 0) {
                            pos = lf << 16;
                            idx = lf;
                        } else if (rep > 1) {
                            rep--;
                            pos = lf << 16;
                            idx = lf;
                        } else {
                            sc->playing = 0;
                            sc->need_stop_cb = 1;
                            break;
                        }
                    }
                    mix_buf[i] += ((int32_t)data[idx] * g) >> 8;
                    pos += step;
                }
                sc->pos_fp = pos;
                sc->repeat = rep;
            }
        }
        for (int i = 0; i < AUDIO_SAMPLES; i++) {
            int32_t mix = mix_buf[i];
            if (mix > 32767) mix = 32767;
            else if (mix < -32768) mix = -32768;
            out[i * 2 + 0] = (int16_t)mix;
            out[i * 2 + 1] = (int16_t)mix;
        }
        sceAudioOutputBlocking(ch, PSP_AUDIO_VOLUME_MAX, out);
    }
    sceAudioChRelease(ch);
    return 0;
}

static void pump_gen_audio_callbacks(void) {
    static int s_in_gen = 0;
    if (s_in_gen || !g_active_ctx) return;
    s_in_gen = 1;
    ArmCtx *ctx = g_active_ctx;
    static int16_t tmp_pcm[1024];
    static int s_audio_rr = 0;
    int total_chunks = 0;
    for (int ci = 0; ci < MAX_SND_CH; ci++) {
        int c = (s_audio_rr + ci) % MAX_SND_CH;
        SndCh *sc = &g_snd[c];
        /* Fire S3E_CHANNEL_STOP_AUDIO callback so IwSound frees the channel slot! */
        if (sc->need_stop_cb) {
            sc->need_stop_cb = 0;
            if (sc->stop_cb_fn) {
                uint32_t saved_r[4] = { ctx->r[0], ctx->r[1], ctx->r[2], ctx->r[3] };
                uint32_t saved_sp = ctx->r[13];
                uint32_t info_sp = (saved_sp - 32u) & ~7u;
                /* Airplay s3eSoundEndSampleInfo: +0 m_Channel, +4 m_RepsRemaining, +8 m_NewData, +12 m_NewDataSize */
                *(uint32_t *)(info_sp +  0u) = (uint32_t)c;
                *(uint32_t *)(info_sp +  4u) = 0u;
                *(uint32_t *)(info_sp +  8u) = 0u;
                *(uint32_t *)(info_sp + 12u) = 0u;
                ctx->r[13] = info_sp;
                ctx->r[0]  = info_sp;
                ctx->r[1]  = sc->stop_cb_data;
                arm_call(ctx, sc->stop_cb_fn);
                ctx->r[13] = saved_sp;
                memcpy(ctx->r, saved_r, sizeof(saved_r));
            }
        }
        if (!sc->playing || sc->paused || sc->gen_done || !sc->gen_cb_fn || !sc->ring) continue;
        uint32_t used = (sc->ring_w - sc->ring_r) & (GEN_RING_SZ - 1u);
        if (used >= 6144u) continue;
        /* Cap audio decoding per call to <= 3 chunks (4 if urgent) to prevent combat audio spikes! */
        if (total_chunks >= 4) break;
        if (total_chunks >= 2 && used >= 2048u) continue;
        uint32_t free_sp = (GEN_RING_SZ - 1u) - used;
        int max_ch = (used < 1024u) ? 2 : 1;
        int chunks = 0;
        while (chunks < max_ch && free_sp >= 1024u && sc->playing && !sc->gen_done) {
            chunks++;
            total_chunks++;
            uint32_t saved_r[4] = { ctx->r[0], ctx->r[1], ctx->r[2], ctx->r[3] };
            uint32_t saved_sp = ctx->r[13];
            uint32_t info_sp = (saved_sp - 48u) & ~7u;
            /* Airplay s3eSoundGenAudioInfo:
             * +0: m_Channel, +4: m_Target, +8: m_NumSamples, +12: m_Mix,
             * +16: m_OrigStart, +20: m_OrigNumSamples, +24: m_OrigRepeat, +28: m_EndSample */
            *(uint32_t *)(info_sp +  0u) = (uint32_t)c;
            *(uint32_t *)(info_sp +  4u) = (uint32_t)tmp_pcm;
            *(uint32_t *)(info_sp +  8u) = 1024u;
            *(uint32_t *)(info_sp + 12u) = 0u; /* m_Mix = 0 (overwrite) */
            *(uint32_t *)(info_sp + 16u) = (uint32_t)sc->data;
            *(uint32_t *)(info_sp + 20u) = sc->num_samples;
            *(uint32_t *)(info_sp + 24u) = (uint32_t)sc->repeat;
            *(uint32_t *)(info_sp + 28u) = 0u; /* m_EndSample */
            memset(tmp_pcm, 0, sizeof(tmp_pcm));
            ctx->r[13] = info_sp;
            ctx->r[0]  = info_sp;
            ctx->r[1]  = sc->gen_cb_data;
            arm_call(ctx, sc->gen_cb_fn);
            uint32_t got = ctx->r[0];
            uint32_t end_s = *(uint32_t *)(info_sp + 28u);
            ctx->r[13] = saved_sp;
            memcpy(ctx->r, saved_r, sizeof(saved_r));
            if (got > 1024u) got = 1024u;
            if (got > 0u) {
                uint32_t rw = sc->ring_w & (GEN_RING_SZ - 1u);
                uint32_t first = GEN_RING_SZ - rw;
                if (first > got) first = got;
                memcpy(sc->ring + rw, tmp_pcm, first * sizeof(int16_t));
                if (got > first) {
                    memcpy(sc->ring, tmp_pcm + first, (got - first) * sizeof(int16_t));
                }
                sc->ring_w = (rw + got) & (GEN_RING_SZ - 1u);
            }
            free_sp -= got;
            if (end_s || got == 0) {
                /* Do NOT kill sc->playing yet! Let audio_thread finish playing the buffered ring samples */
                sc->gen_done = 1;
                break;
            }
            if (free_sp < 2048u) break;
        }
    }
    s_audio_rr = (s_audio_rr + 1) % MAX_SND_CH;
    s_in_gen = 0;
}

void s3e_pump_audio(void) {
    pump_gen_audio_callbacks();
}

/* ---- Release build: logging disabled (0 Memory Stick I/O overhead) ---- */
void recomp_log(const char *fmt, ...) {
    (void)fmt;
}

static void cfg_set(const char *grp, const char *key, const char *val) {
    for (int i = 0; i < g_cfg_count; i++) {
        if (strcasecmp(g_cfg[i].group, grp) == 0 && strcasecmp(g_cfg[i].key, key) == 0) {
            snprintf(g_cfg[i].val, sizeof(g_cfg[i].val), "%s", val);
            return;
        }
    }
    if (g_cfg_count < MAX_CFG_ENTRIES) {
        snprintf(g_cfg[g_cfg_count].group, sizeof(g_cfg[0].group), "%s", grp);
        snprintf(g_cfg[g_cfg_count].key,   sizeof(g_cfg[0].key),   "%s", key);
        snprintf(g_cfg[g_cfg_count].val,   sizeof(g_cfg[0].val),   "%s", val);
        g_cfg_count++;
    }
}

static const char *cfg_get(const char *grp, const char *key) {
    for (int i = 0; i < g_cfg_count; i++) {
        if (strcasecmp(g_cfg[i].group, grp) == 0 && strcasecmp(g_cfg[i].key, key) == 0) {
            return g_cfg[i].val;
        }
    }
    return NULL;
}

static void load_icf_file(const char *path) {
    SceUID fd = sceIoOpen(path, PSP_O_RDONLY, 0);
    if (fd < 0) return;
    SceOff sz = sceIoLseek(fd, 0, PSP_SEEK_END);
    sceIoLseek(fd, 0, PSP_SEEK_SET);
    if (sz <= 0 || sz > 65536) { sceIoClose(fd); return; }
    char *txt = (char *)malloc((size_t)sz + 1);
    if (!txt) { sceIoClose(fd); return; }
    int r = sceIoRead(fd, txt, (SceSize)sz);
    sceIoClose(fd);
    if (r <= 0) { free(txt); return; }
    txt[r] = '\0';

    char cur_grp[40] = "S3E";
    int active = 1;
    char *line = txt;
    while (*line) {
        char *nl = strchr(line, '\n');
        if (nl) *nl = '\0';
        /* Strip CR and comments */
        char *cr = strchr(line, '\r'); if (cr) *cr = '\0';
        char *cm = strchr(line, '#');  if (cm) *cm = '\0';
        char *cm2 = strstr(line, "//"); if (cm2) *cm2 = '\0';
        while (*line == ' ' || *line == '\t') line++;

        if (line[0] == '{') {
            /* Conditional section: enable global {} and {OS=IPHONE} / {SimulateIPhone==1} */
            if (line[1] == '}' || strstr(line, "OS=IPHONE") || strstr(line, "SimulateIPhone==1"))
                active = 1;
            else
                active = 0;
        } else if (line[0] == '[') {
            char *end = strchr(line, ']');
            if (end && active) {
                *end = '\0';
                snprintf(cur_grp, sizeof(cur_grp), "%s", line + 1);
            }
        } else if (active && line[0] != '\0') {
            char *eq = strchr(line, '=');
            if (eq) {
                *eq = '\0';
                char *k = line;
                char *v = eq + 1;
                /* Trim trailing whitespace from key & value */
                char *ke = eq - 1;
                while (ke >= k && (*ke == ' ' || *ke == '\t')) *ke-- = '\0';
                while (*v == ' ' || *v == '\t') v++;
                char *ve = v + strlen(v) - 1;
                while (ve >= v && (*ve == ' ' || *ve == '\t')) *ve-- = '\0';
                if (v[0] == '"') {
                    v++;
                    size_t vl = strlen(v);
                    if (vl > 0 && v[vl - 1] == '"') v[vl - 1] = '\0';
                }
                cfg_set(cur_grp, k, v);
            }
        }
        if (!nl) break;
        line = nl + 1;
    }
    free(txt);
}

void s3e_runtime_init(void) {
    memset(g_files, 0, sizeof(g_files));
    memset(&g_user_fs, 0, sizeof(g_user_fs));
    memset(g_key_state, 0, sizeof(g_key_state));
    memset(g_snd, 0, sizeof(g_snd));
    for (int i = 0; i < MAX_SND_CH; i++) {
        g_snd[i].vol = 256;
        g_snd[i].rate = g_snd_default_freq;
        g_snd[i].step_fp = (uint32_t)(((uint64_t)g_snd_default_freq << 16) / 44100u);
        g_snd[i].ring = (int16_t *)calloc(GEN_RING_SZ, sizeof(int16_t));
    }
    g_audio_running = 1;
    g_audio_thid = sceKernelCreateThread("s3e_audio", psp_audio_thread, 0x12, 0x4000, 0, 0);
    if (g_audio_thid >= 0) sceKernelStartThread(g_audio_thid, 0, 0);
    g_tick_res = sceRtcGetTickResolution();
    sceRtcGetCurrentTick(&g_start_tick);

    g_sw_surface = (uint16_t *)memalign(16, 800 * 480 * 2);
    if (g_sw_surface) memset(g_sw_surface, 0, 800 * 480 * 2);

    load_icf_file("data/app.icf");

    /* PSP 64MB optimal overrides (hide touch icons, widescreen, Spanish, HW GLES->sceGu) */
    cfg_set("S3E",       "MemSize",               "17000000");
    cfg_set("GX",        "Rasterisation",         "HW");
    cfg_set("GX",        "Transform",             "HW");
    cfg_set("GX",        "Lighting",              "HW");
    cfg_set("BIOHAZARD", "UsingTouchScreen",       "0");
    cfg_set("BIOHAZARD", "SimulateIPhone",         "0");
    cfg_set("BIOHAZARD", "DisableMaxAspectRatio",  "0");
    cfg_set("BIOHAZARD", "SerialiseCallbackMs",    "16");
    cfg_set("BIOHAZARD", "SerialiseCallbackBytes", "524288");
    cfg_set("BIOHAZARD", "SkinCacheMaxVerts",      "4096");
    cfg_set("BIOHAZARD", "maxParticles",           "80");
    cfg_set("BIOHAZARD", "Language",              "SPANISH");
    cfg_set("BIOHAZARD", "IPhoneJapaneseLanguage","0");
    cfg_set("BIOHAZARD", "UseSecureStorage",      "0");
    cfg_set("BIOHAZARD", "DisableBilling",        "1");
    cfg_set("BIOHAZARD", "ProtectedDZ",           "0");

    /* Use the game's original native save system (data/savedata1.i3d / savedata2.i3d) directly */
    recomp_log("s3e_runtime_init: loaded %d ICF entries\n", g_cfg_count);
}

void s3e_runtime_shutdown(void) {
    g_audio_running = 0;
    if (g_audio_thid >= 0) {
        sceKernelWaitThreadEnd(g_audio_thid, NULL);
        sceKernelDeleteThread(g_audio_thid);
        g_audio_thid = -1;
    }
    for (int i = 0; i < MAX_OPEN_FILES; i++) {
        if (g_files[i].used && !g_files[i].is_mem && !g_files[i].is_user && g_files[i].fd >= 0) {
            sceIoClose(g_files[i].fd);
            g_files[i].fd = -1;
            free(g_files[i].buf);
            g_files[i].buf = NULL;
        }
    }
    free(g_sw_surface);
    g_sw_surface = NULL;
}

int s3e_should_quit(void) {
    return g_quit_req;
}

static void update_key(int s3e_key, int down) {
    if (s3e_key < 0 || s3e_key >= 256) return;
    int was_down = g_key_state[s3e_key] & 1;
    uint8_t st = down ? 1 : 0;
    if (down && !was_down) st |= 2;  /* S3E_KEY_STATE_PRESSED */
    if (!down && was_down) st |= 4;  /* S3E_KEY_STATE_RELEASED */
    g_key_state[s3e_key] = st;
    if ((down != was_down) && g_kb_cb_fn && g_active_ctx) {
        /* Fire s3eKeyboardEvent { int32 m_Key; uint32 m_Pressed; } on ARM stack */
        static int s_in_kb_cb = 0;
        if (!s_in_kb_cb) {
            s_in_kb_cb = 1;
            ArmCtx *ctx = g_active_ctx;
            uint32_t saved_r[4] = { ctx->r[0], ctx->r[1], ctx->r[2], ctx->r[3] };
            uint32_t saved_sp = ctx->r[13];
            uint32_t ev_sp = (saved_sp - 16u) & ~7u;
            *(uint32_t *)(ev_sp + 0u) = (uint32_t)s3e_key;
            *(uint32_t *)(ev_sp + 4u) = down ? 1u : 0u;
            ctx->r[13] = ev_sp;
            ctx->r[0]  = ev_sp;
            ctx->r[1]  = g_kb_cb_data;
            arm_call(ctx, g_kb_cb_fn);
            ctx->r[13] = saved_sp;
            memcpy(ctx->r, saved_r, sizeof(saved_r));
            s_in_kb_cb = 0;
        }
    }
}

int g_level_loaded = 0;
static char g_current_level_group[128] = "";
static uint32_t g_gameplay_frames = 0;
static uint32_t g_last_save_ui_ms = 0;
int g_pda_requested_page = 0; /* 0 = MAPA (Start), 1 = OBJETOS (Select) */
int g_leon_is_aiming = 0;     /* Updated every frame by fn_05270C (CEntLeon) */
int g_psp_r_held = 0;         /* Gates CEntLeon EnterAimedMode: ONLY R can aim! */
int g_psp_x_held = 0;         /* Gates Event_PlayerAction (fn_08B09C): ONLY X can do OK! */
static uint32_t get_real_ms(void);

void s3e_trigger_savedata_ui(const char *path) {
    /* Disabled: use the original game's native save system directly without PSP Savedata UI */
    (void)path;
}

void s3e_poll_psp_input(void) {
    extern int g_prev_frame_was_3d;
    extern int g_prev_frame_was_comms;
    extern int g_prev_frame_was_pda;
    g_prev_pad = g_pad;
    sceCtrlPeekBufferPositive(&g_pad, 1);

    /* Exact PSP controls (1 key event per direction — prevents menu skipping & Up/Down wrap inversion!):
     * - D-Pad           : Navigate menus (AbsUp/Down/Left/Right = 204..207 ONLY, 1 step per press)
     * - Analog Stick    : Move Leon (105/106/103/104 when !aim) / Move aim reticle (204..207 when aim)
     * - R               : Aim (AbsGameA = 209)
     * - L               : Knife (212/213/77)
     * - Square ([])     : Fire (208/78)
     * - Circle (O)      : Action (208/78)
     * - Cross (X)       : Run (214/13) / Accept OK (208/78/4 when !aim)
     * - Triangle (/\)   : Switch Weapon (76) in 3D | Back / Exit Option (210) in menus!
     * - Start           : Pause (210) in 3D
     * - Select          : Inventory (211) */
    int ax = (int)g_pad.Lx - 128;
    int ay = (int)g_pad.Ly - 128;
    int d_up    = (g_pad.Buttons & PSP_CTRL_UP)    != 0;
    int d_down  = (g_pad.Buttons & PSP_CTRL_DOWN)  != 0;
    int d_left  = (g_pad.Buttons & PSP_CTRL_LEFT)  != 0;
    int d_right = (g_pad.Buttons & PSP_CTRL_RIGHT) != 0;

    int a_up    = (ay < -42);
    int a_down  = (ay >  42);
    int a_left  = (ax < -42);
    int a_right = (ax >  42);

    int aim    = (g_pad.Buttons & PSP_CTRL_RTRIGGER) != 0;
    /* Main Menu & Main Menu Options (!g_level_loaded, even with 3D background!)
     * and ALL green PDA menus (OPCIONES, MAPA, OBJETOS, DIARIO, MERCADER — even when MAPA/OBJETOS draw 3D!):
     * Triangle (/\) = Back / Exit; Start = Pause / Skip cutscenes & COMUNICACIONES */
    int in_2d_menu = (!g_level_loaded && !g_prev_frame_was_comms) || g_prev_frame_was_pda || (!g_prev_frame_was_3d && !g_prev_frame_was_comms);
    int in_menu = !g_level_loaded || g_prev_frame_was_pda || !g_prev_frame_was_3d;

    /* Strict PSP control mapping (verified against console.bin PlayerControls):
     *   208 (AbsOk / +action)      : Enter Aim (tap when !aim) | Fire (when aiming) | Action OK (on prompt/menus)
     *   209 (AbsGameA/advancesoft) : Knife (when !aim) | Exit Aim (when aiming)
     *   210 (AbsASK / backsoft)    : Back (Triangle in menus) | Pause / Skip (Start in 3D/comms)
     *   211 (AbsBSK)               : Select -> OBJETOS directly | Start -> Skip Comms
     *   204..207 (AbsUp/Dn/Lt/Rt)  : D-Pad (menus/arrows) | Analog Stick (reticle when aiming)
     * - L               : EXCLUSIVELY Knife (209 when !aim in 3D — no other button draws knife!)
     * - R (hold)        : EXCLUSIVELY Aim (pulses 208 on press to enterAimedMode, pulses 209 on release to exitAimedMode)
     * - Square ([])     : EXCLUSIVELY Fire (208 ONLY while holding R in 3D)
     * - Cross (X)       : EXCLUSIVELY Run (214/13 in 3D) / Action OK (208 on prompt in 3D, 208/78/4 in menus & comms)
     * - D-Pad           : EXCLUSIVELY arrow actions / menu navigation (204..207)
     * - Triangle (/\)   : Back / Exit (210) in ALL menus; inactive in 3D (never draws knife!)
     * - Start           : Pause / Skip cutscenes & COMUNICACIONES
     * - Select          : Opens OBJETOS (Inventory) directly
     * - Circle (O)      : EXCLUSIVELY Reload gun (212 = s3eKeyAbsGameB in 3D gameplay) */
    update_key(204, d_up    || (a_up    && aim && !in_menu));
    update_key(205, d_down  || (a_down  && aim && !in_menu));
    update_key(206, d_left  || (a_left  && aim && !in_menu));
    update_key(207, d_right || (a_right && aim && !in_menu));

    int mv_u = a_up    && !aim && !in_menu;
    int mv_d = a_down  && !aim && !in_menu;
    int mv_l = a_left  && !aim && !in_menu;
    int mv_r = a_right && !aim && !in_menu;
    update_key(105, mv_u); update_key(15, mv_u);
    update_key(106, mv_d); update_key(21, mv_d);
    update_key(103, mv_l); update_key(17, mv_l);
    update_key(104, mv_r); update_key(19, mv_r);

    int fire   = (g_pad.Buttons & PSP_CTRL_SQUARE) != 0;
    int knife  = (g_pad.Buttons & PSP_CTRL_LTRIGGER) != 0;
    int run_ok = (g_pad.Buttons & PSP_CTRL_CROSS) != 0;
    int wpn    = (g_pad.Buttons & PSP_CTRL_TRIANGLE) != 0;
    int menu   = (g_pad.Buttons & PSP_CTRL_START) != 0;
    int pda    = (g_pad.Buttons & PSP_CTRL_SELECT) != 0;

    int in_3d_play = (!in_menu && !g_prev_frame_was_comms);
    if (in_3d_play) {
        if (menu) g_pda_requested_page = 0; /* Start -> MAPA */
        if (pda)  g_pda_requested_page = 1; /* Select -> OBJETOS */
    }

    /* Engine-state-driven strict PSP controls (using live g_leon_is_aiming & g_leon_has_ok_action from fn_0527F0):
     * - R (hold)     : EXCLUSIVELY Aim (sends 208 while !g_leon_is_aiming && !g_leon_has_ok_action; sends 209 on release while g_leon_is_aiming)
     * - Square ([])  : EXCLUSIVELY Fire (sends 208 ONLY while aim && g_leon_is_aiming)
     * - L            : EXCLUSIVELY Knife (sends 209 ONLY while !aim && !g_leon_is_aiming)
     * - X            : EXCLUSIVELY OK actions (sends 208 ONLY when g_leon_has_ok_action in 3D, or in menus / COMUNICACIONES)
     * - Start/Select : MAPA / OBJETOS directly
     * - Triangle     : Back in all menus; 0 in 3D */
    g_psp_r_held = (in_3d_play && aim) ? 1 : 0;
    g_psp_x_held = (in_3d_play && !aim && run_ok) ? 1 : 0;

    int do_aim_enter = (in_3d_play && aim  && !g_leon_is_aiming);
    int do_aim_exit  = (in_3d_play && !aim && g_leon_is_aiming);
    int allow_knife  = (in_3d_play && !aim && !g_leon_is_aiming && knife);
    int ok_fire;
    if (g_prev_frame_was_comms || in_menu) {
        ok_fire = run_ok;
    } else {
        ok_fire = do_aim_enter
               || (fire && aim && g_leon_is_aiming)
               || (run_ok && !aim && !g_leon_is_aiming);
    }
    update_key(208, ok_fire);
    update_key(78,  (in_menu || g_prev_frame_was_comms) ? run_ok : 0);
    update_key(4,   (in_menu || g_prev_frame_was_comms) ? run_ok : 0);
    update_key(209, allow_knife || do_aim_exit); update_key(18, 0); /* 209 = Knife (L) / ExitAim (R release) */
    update_key(210, in_2d_menu ? wpn : (menu || (in_3d_play && pda))); /* Back (Tri) | Start (MAPA/Skip) | Select (OBJETOS) */
    update_key(211, g_prev_frame_was_comms ? menu : 0);             /* Start -> Skip Comms */
    update_key(212, 0);
    update_key(213, 0);
    update_key(214, 0);
    update_key(77,  0);
    update_key(13,  0);
    update_key(76,  0);
}

static uint32_t g_time_offset_ms = 0;
static uint32_t g_last_swap_real_ms = 0;

static uint32_t get_real_ms(void) {
    u64 now = 0;
    sceRtcGetCurrentTick(&now);
    return (uint32_t)(((now - g_start_tick) * 1000ULL) / g_tick_res);
}

static uint32_t get_time_ms(void) {
    uint32_t r = get_real_ms();
    if (g_last_swap_real_ms != 0u) {
        uint32_t elapsed = r - g_last_swap_real_ms;
        if (elapsed > 66u) r = g_last_swap_real_ms + 66u;
    }
    return (r > g_time_offset_ms) ? (r - g_time_offset_ms) : 0u;
}

void s3e_on_frame_swap(void) {
    extern int g_prev_frame_was_3d;
    uint32_t r = get_real_ms();
    if (g_last_swap_real_ms != 0u) {
        uint32_t dt = r - g_last_swap_real_ms;
        if (dt > 66u) g_time_offset_ms += (dt - 66u);
    }
    g_last_swap_real_ms = r;
    if (g_level_loaded && g_prev_frame_was_3d) g_gameplay_frames++;
}

static void resolve_game_path(const char *in, char *out, size_t out_sz) {
    /* Strip leading rom://, ram://, raw://, ./, / */
    const char *p = in ? in : "";
    if (strncmp(p, "rom://", 6) == 0) p += 6;
    else if (strncmp(p, "ram://", 6) == 0) p += 6;
    else if (strncmp(p, "raw://", 6) == 0) p += 6;
    while (*p == '/' || *p == '\\') p++;
    snprintf(out, out_sz, "data/%s", p);
    for (char *c = out; *c; c++) if (*c == '\\') *c = '/';
}

static S3eFileSlot *alloc_file_slot(void) {
    for (int i = 0; i < MAX_OPEN_FILES; i++) {
        if (!g_files[i].used) {
            memset(&g_files[i], 0, sizeof(S3eFileSlot));
            g_files[i].used = 1;
            g_files[i].fd = -1;
            return &g_files[i];
        }
    }
    return NULL;
}

int g_story_started = 0;
int g_story_f_cnt = 0;

static int g_mem_dirty = 1;

/* ---- Master 227-import dispatcher ---- */
void s3e_import_call(ArmCtx *ctx, uint32_t imp_idx) {
    g_active_ctx = ctx;
    /* First delegate gl* / egl* / s3eGL* to gles_psp.c */
    if (gles_import_call(ctx, imp_idx)) return;

    uint32_t r0 = ctx->r[0], r1 = ctx->r[1], r2 = ctx->r[2], r3 = ctx->r[3];

    switch (imp_idx) {
        /* ---- Memory ---- */
        case IMP_s3eMallocBase: {
            uint32_t sz = r0 ? r0 : 16u;
            void *p = memalign(16, sz);
            if (p) memset(p, 0, sz);
            g_mem_dirty = 1;
            if (!p || r0 >= 1048576u) {
                recomp_log("s3eMallocBase(%u) -> %p @lr_off=0x%06X\n",
                           r0, p, ctx->r[14] - (uint32_t)ctx->image);
            }
            ctx->r[0] = (uint32_t)p;
            return;
        }
        case IMP_s3eReallocBase: {
            uint32_t old_addr = r0;
            uint32_t sz = r1 ? r1 : 16u;
            void *p = realloc((void *)r0, sz);
            if (p && old_addr == 0) memset(p, 0, sz);
            g_mem_dirty = 1;
            if (!p || r1 >= 1048576u) {
                recomp_log("s3eReallocBase(0x%08X, %u) -> %p @lr_off=0x%06X\n",
                           old_addr, r1, p, ctx->r[14] - (uint32_t)ctx->image);
            }
            ctx->r[0] = (uint32_t)p;
            return;
        }
        case IMP_s3eFreeBase: {
            free((void *)r0);
            g_mem_dirty = 1;
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eMemoryGetInt: {
            /* 0=HEAP, 1=SIZE, 2=FREE, 3=USED, 4=LFB, 5=FAILS */
            static uint32_t s_used = 0;
            if (g_mem_dirty) {
                struct mallinfo mi = mallinfo();
                s_used = (uint32_t)mi.uordblks;
                g_mem_dirty = 0;
            }
            uint32_t used = s_used;
            uint32_t total = 22u * 1024u * 1024u;
            uint32_t avail = (used < total) ? (total - used) : (256u * 1024u);
            uint32_t lfb = avail / 2u;
            if (lfb > 6u * 1024u * 1024u) lfb = 6u * 1024u * 1024u;
            if (lfb < 256u * 1024u) lfb = 256u * 1024u;
            if (r0 == 1) ctx->r[0] = total;
            else if (r0 == 2) ctx->r[0] = avail;
            else if (r0 == 3) ctx->r[0] = used;
            else if (r0 == 4) ctx->r[0] = lfb;
            else ctx->r[0] = 0;
            return;
        }
        case IMP_s3eMemorySetInt:
        case IMP_s3eMemoryHeapCreate:
        case IMP_s3eMemorySetUserMemMgr:
            ctx->r[0] = 0;
            return;

        /* ---- Config ---- */
        case IMP_s3eConfigGetInt: {
            const char *grp = (const char *)r0;
            const char *key = (const char *)r1;
            int32_t *out = (int32_t *)r2;
            const char *v = cfg_get(grp ? grp : "", key ? key : "");
            if (v && out) {
                *out = (int32_t)strtol(v, NULL, 0);
                ctx->r[0] = 0; /* S3E_RESULT_SUCCESS */
            } else {
                ctx->r[0] = 1; /* S3E_RESULT_ERROR */
            }
            return;
        }
        case IMP_s3eConfigGetString: {
            const char *grp = (const char *)r0;
            const char *key = (const char *)r1;
            char *out = (char *)r2;
            const char *v = cfg_get(grp ? grp : "", key ? key : "");
            if (v && out) {
                size_t len = strlen(v);
                if (len > 127) len = 127;
                memcpy(out, v, len);
                out[len] = '\0';
                ctx->r[0] = 0;
            } else {
                ctx->r[0] = 1;
            }
            return;
        }

        /* ---- Device ---- */
        case IMP_s3eDeviceGetInt: {
            switch (r0) {
                case 0: ctx->r[0] = 9; break;                 /* S3E_DEVICE_OS = IPHONE */
                case 4: ctx->r[0] = 4; break;                 /* S3E_DEVICE_LANGUAGE = SPANISH */
                case 6: ctx->r[0] = 36 * 1024 * 1024; break;  /* S3E_DEVICE_FREE_RAM */
                case 7: ctx->r[0] = 64 * 1024 * 1024; break;  /* S3E_DEVICE_TOTAL_RAM */
                default: ctx->r[0] = 0; break;
            }
            return;
        }
        case IMP_s3eDeviceGetString: {
            if (r0 == 0x17) ctx->r[0] = (uint32_t)"es_ES"; /* S3E_DEVICE_LOCALE */
            else ctx->r[0] = (uint32_t)"PSP";
            return;
        }
        case IMP_s3eDeviceSetInt:
        case IMP_s3eDeviceRegister:
        case IMP_s3eDeviceUnRegister:
        case IMP_s3eDeviceBacklightOn:
            ctx->r[0] = 0;
            return;
        case IMP_s3eDeviceYield:
        case IMP_s3eDeviceYieldUntilEvent: {
            pump_gen_audio_callbacks();
            if (r0 > 0) sceKernelDelayThread(100);
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eDeviceCheckQuitRequest:
            ctx->r[0] = (uint32_t)g_quit_req;
            return;
        case IMP_s3eDeviceCheckPauseRequest:
            ctx->r[0] = 0;
            return;
        case IMP_s3eDeviceExit:
            recomp_log("s3eDeviceExit(%d)\n", (int)r0);
            g_quit_req = 1;
            ctx->halted = 1;
            return;

        /* ---- File I/O ---- */
        case IMP_s3eFileAddUserFileSys: {
            /* Airplay s3eFileUserCallbacks (11 function pointers) */
            const uint32_t *cb = (const uint32_t *)r0;
            if (cb && g_num_user_fs < MAX_USER_FS) {
                S3eUserFS *ufs = &g_user_fs[g_num_user_fs++];
                ufs->registered    = 1;
                ufs->fn_open       = cb[0];
                ufs->fn_read       = cb[1];
                ufs->fn_eof        = cb[2];
                ufs->fn_seek       = cb[3];
                ufs->fn_tell       = cb[4];
                ufs->fn_close      = cb[5];
                ufs->fn_list_start = cb[6];
                ufs->fn_list_next  = cb[7];
                ufs->fn_list_close = cb[8];
                recomp_log("s3eFileAddUserFileSys #%d registered! open=0x%08X read=0x%08X seek=0x%08X close=0x%08X\n",
                           g_num_user_fs, cb[0], cb[1], cb[3], cb[5]);
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eFileOpen: {
            const char *fname = (const char *)r0;
            const char *mode  = (const char *)r1;
            if (fname && strstr(fname, "loading_wav.group.bin")) {
                gles_boot_progress(32, "PRECARGANDO AUDIOS BASE...");
            } else if (fname && strstr(fname, "splash.group.bin")) {
                gles_boot_progress(100, "LISTO!");
                gles_boot_finish();
            }
            if (fname && strstr(fname, "storyMode.group.bin")) {
                static int s_played_intro = 0;
                SceIoStat st_sv;
                int has_save = (sceIoGetstat("data/savedata1.i3d", &st_sv) >= 0 ||
                                sceIoGetstat("data/savedata2.i3d", &st_sv) >= 0);
                if (!s_played_intro && !has_save) {
                    s_played_intro = 1;
                    recomp_log("Playing intro.pspv before Story Mode (New Game)!\n");
                    gles_play_pspv("data/intro.pspv");
                }
            }
            char psp_path[256];
            resolve_game_path(fname, psp_path, sizeof(psp_path));
            if (fname) {
                if (strstr(fname, "_story.group.bin") || strstr(fname, "_mercenary.group.bin")) {
                    /* Trigger PSP Savedata UI ONLY when finishing a level before loading the next level! */
                    if (g_current_level_group[0] != '\0' && strcmp(g_current_level_group, fname) != 0 && g_gameplay_frames > 20u) {
                        s3e_trigger_savedata_ui(NULL);
                    }
                    snprintf(g_current_level_group, sizeof(g_current_level_group), "%s", fname);
                    g_level_loaded = 1;
                } else if (strstr(fname, "frontend_wav.group.bin") || strstr(fname, "splash.group.bin")) {
                    g_level_loaded = 0;
                    g_gameplay_frames = 0;
                    g_current_level_group[0] = '\0';
                }
            }

            int has_w = (mode != NULL && strchr(mode, 'w') != NULL);
            int has_a = (mode != NULL && strchr(mode, 'a') != NULL);
            int has_p = (mode != NULL && strchr(mode, '+') != NULL);
            int is_write = (has_w || has_a || has_p);
            int flags = PSP_O_RDONLY;
            if (has_w)      flags = (has_p ? PSP_O_RDWR : PSP_O_WRONLY) | PSP_O_CREAT | PSP_O_TRUNC;
            else if (has_a) flags = (has_p ? PSP_O_RDWR : PSP_O_WRONLY) | PSP_O_CREAT | PSP_O_APPEND;
            else if (has_p) flags = PSP_O_RDWR | PSP_O_CREAT;
            SceUID fd = sceIoOpen(psp_path, flags, 0777);
            if (fd >= 0) {
                S3eFileSlot *s = alloc_file_slot();
                if (!s) { sceIoClose(fd); ctx->r[0] = 0; return; }
                s->fd = fd;
                s->is_write = is_write;
                if (!is_write) {
                    SceOff sz = sceIoLseek(fd, 0, PSP_SEEK_END);
                    sceIoLseek(fd, 0, PSP_SEEK_SET);
                    s->file_size = (sz > 0) ? (uint32_t)sz : 0;
                    s->fd_pos = 0;
                    uint32_t cap = (s->file_size > 0 && s->file_size < FILE_BUF_SIZE) ? s->file_size : FILE_BUF_SIZE;
                    if (cap < 4096u) cap = 4096u;
                    s->buf = (uint8_t *)malloc(cap);
                    s->buf_cap = s->buf ? cap : 0;
                }
                snprintf(s->path, sizeof(s->path), "%s", psp_path);
                recomp_log("s3eFileOpen('%s', '%s') -> fd=%d sz=%u @%ums\n",
                           fname ? fname : "", mode ? mode : "", fd, s->file_size, get_time_ms());
                ctx->r[0] = (uint32_t)s;
                return;
            }
            if (!is_write) {
                for (int i = 0; i < g_num_user_fs; i++) {
                    S3eUserFS *ufs = &g_user_fs[i];
                    if (ufs->registered && ufs->fn_open) {
                        uint32_t saved_r[4] = { ctx->r[0], ctx->r[1], ctx->r[2], ctx->r[3] };
                        ctx->r[0] = r0; ctx->r[1] = r1;
                        arm_call(ctx, ufs->fn_open);
                        uint32_t uh = ctx->r[0];
                        memcpy(ctx->r, saved_r, sizeof(saved_r));
                        if (uh) {
                            S3eFileSlot *s = alloc_file_slot();
                            if (s) {
                                s->is_user = 1;
                                s->user_fs_idx = i;
                                s->user_handle = uh;
                                recomp_log("s3eFileOpen('%s') -> user_fs#%d handle=0x%08X\n", fname ? fname : "", i, uh);
                                ctx->r[0] = (uint32_t)s;
                                return;
                            }
                        }
                    }
                }
            }
            recomp_log("s3eFileOpen('%s') -> NOT FOUND\n", fname ? fname : "");
            g_file_err = 1;
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eFileOpenFromMemory: {
            S3eFileSlot *s = alloc_file_slot();
            if (!s) { ctx->r[0] = 0; return; }
            s->is_mem = 1;
            s->mem_buf = (uint8_t *)r0;
            s->mem_size = r1;
            s->mem_pos = 0;
            ctx->r[0] = (uint32_t)s;
            return;
        }
        case IMP_s3eFileRead: {
            void *dst = (void *)r0;
            uint32_t elem = r1, count = r2;
            S3eFileSlot *s = (S3eFileSlot *)r3;
            if (__builtin_expect(!s || !s->used || elem == 0, 0)) { ctx->r[0] = 0; return; }
            uint32_t bytes = elem * count;
            /* Ultra-fast inline path for buffered sequential reads (99.9% of loading reads!) */
            if (__builtin_expect(!s->is_mem && !s->is_user && s->buf &&
                                 s->file_pos >= s->buf_file_off &&
                                 s->file_pos + bytes <= s->buf_file_off + s->buf_len, 1)) {
                const uint8_t *src = s->buf + (s->file_pos - s->buf_file_off);
                if (bytes == 4u) { memcpy(dst, src, 4); }
                else if (bytes == 2u) { memcpy(dst, src, 2); }
                else if (bytes == 1u) { *(uint8_t *)dst = *src; }
                else { memcpy(dst, src, bytes); }
                s->file_pos += bytes;
                ctx->r[0] = count;
                return;
            }
            if (s->is_mem) {
                uint32_t rem = (s->mem_pos < s->mem_size) ? (s->mem_size - s->mem_pos) : 0;
                uint32_t take = (bytes < rem) ? bytes : rem;
                if (take) memcpy(dst, s->mem_buf + s->mem_pos, take);
                s->mem_pos += take;
                ctx->r[0] = take / elem;
                return;
            }
            if (s->is_user && g_user_fs[s->user_fs_idx].fn_read) {
                ctx->r[3] = s->user_handle;
                arm_call(ctx, g_user_fs[s->user_fs_idx].fn_read);
                return;
            }
            uint32_t rd = fast_file_read(s, (uint8_t *)dst, bytes);
            ctx->r[0] = rd / elem;
            return;
        }
        case IMP_s3eFileWrite: {
            const void *src = (const void *)r0;
            uint32_t elem = r1, count = r2;
            S3eFileSlot *s = (S3eFileSlot *)r3;
            if (!s || !s->used || elem == 0) { ctx->r[0] = 0; return; }
            if (s->is_mem) {
                uint32_t bytes = elem * count;
                uint32_t rem = (s->mem_pos < s->mem_size) ? (s->mem_size - s->mem_pos) : 0u;
                uint32_t take = (bytes < rem) ? bytes : rem;
                if (take && src && s->mem_buf) memcpy(s->mem_buf + s->mem_pos, src, take);
                s->mem_pos += take;
                ctx->r[0] = take / elem;
                return;
            }
            if (s->is_user || s->fd < 0) { ctx->r[0] = 0; return; }
            int wr = sceIoWrite(s->fd, src, elem * count);
            if (wr > 0) s->is_write = 1;
            ctx->r[0] = (wr > 0) ? ((uint32_t)wr / elem) : 0;
            return;
        }
        case IMP_s3eFileSeek: {
            S3eFileSlot *s = (S3eFileSlot *)r0;
            int32_t off = (int32_t)r1;
            int whence = (int)r2; /* 0=SET, 1=CUR, 2=END */
            if (!s || !s->used) { ctx->r[0] = 1; return; }
            if (s->is_mem) {
                int64_t np = (whence == 0) ? off : ((whence == 1) ? ((int64_t)s->mem_pos + off) : ((int64_t)s->mem_size + off));
                if (np < 0) np = 0;
                if (np > (int64_t)s->mem_size) np = s->mem_size;
                s->mem_pos = (uint32_t)np;
                ctx->r[0] = 0;
                return;
            }
            if (s->is_user && g_user_fs[s->user_fs_idx].fn_seek) {
                ctx->r[0] = s->user_handle;
                arm_call(ctx, g_user_fs[s->user_fs_idx].fn_seek);
                return;
            }
            s->seek_calls++;
            if (!s->is_write) {
                int64_t np = (whence == 0) ? off : ((whence == 1) ? ((int64_t)s->file_pos + off) : ((int64_t)s->file_size + off));
                if (np < 0) np = 0;
                if (np > (int64_t)s->file_size) np = s->file_size;
                s->file_pos = (uint32_t)np;
            } else if (s->fd >= 0) {
                int pw = (whence == 0) ? PSP_SEEK_SET : ((whence == 1) ? PSP_SEEK_CUR : PSP_SEEK_END);
                sceIoLseek(s->fd, off, pw);
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eFileTell: {
            S3eFileSlot *s = (S3eFileSlot *)r0;
            if (!s || !s->used) { ctx->r[0] = (uint32_t)-1; return; }
            if (s->is_mem) { ctx->r[0] = s->mem_pos; return; }
            if (s->is_user && g_user_fs[s->user_fs_idx].fn_tell) {
                ctx->r[0] = s->user_handle;
                arm_call(ctx, g_user_fs[s->user_fs_idx].fn_tell);
                return;
            }
            ctx->r[0] = !s->is_write ? s->file_pos : (uint32_t)sceIoLseek(s->fd, 0, PSP_SEEK_CUR);
            return;
        }
        case IMP_s3eFileGetSize: {
            S3eFileSlot *s = (S3eFileSlot *)r0;
            if (!s || !s->used) { ctx->r[0] = (uint32_t)-1; return; }
            if (s->is_mem) { ctx->r[0] = s->mem_size; return; }
            if (s->is_user) {
                S3eUserFS *ufs = &g_user_fs[s->user_fs_idx];
                if (ufs->fn_tell && ufs->fn_seek) {
                    ctx->r[0] = s->user_handle; arm_call(ctx, ufs->fn_tell);
                    uint32_t cur = ctx->r[0];
                    ctx->r[0] = s->user_handle; ctx->r[1] = 0; ctx->r[2] = 2; arm_call(ctx, ufs->fn_seek);
                    ctx->r[0] = s->user_handle; arm_call(ctx, ufs->fn_tell);
                    uint32_t end = ctx->r[0];
                    ctx->r[0] = s->user_handle; ctx->r[1] = cur; ctx->r[2] = 0; arm_call(ctx, ufs->fn_seek);
                    ctx->r[0] = end;
                    return;
                }
                ctx->r[0] = 0;
                return;
            }
            ctx->r[0] = s->file_size;
            return;
        }
        case IMP_s3eFileGetChar: {
            S3eFileSlot *s = (S3eFileSlot *)r0;
            uint8_t ch = 0;
            if (!s || !s->used) { ctx->r[0] = (uint32_t)-1; return; }
            if (s->is_mem) {
                if (s->mem_pos < s->mem_size) ctx->r[0] = s->mem_buf[s->mem_pos++];
                else ctx->r[0] = (uint32_t)-1;
                return;
            }
            if (s->is_user && g_user_fs[s->user_fs_idx].fn_read) {
                ctx->r[0] = (uint32_t)&ch; ctx->r[1] = 1; ctx->r[2] = 1; ctx->r[3] = s->user_handle;
                arm_call(ctx, g_user_fs[s->user_fs_idx].fn_read);
                ctx->r[0] = (ctx->r[0] == 1) ? (uint32_t)ch : (uint32_t)-1;
                return;
            }
            ctx->r[0] = (fast_file_read(s, &ch, 1) == 1) ? (uint32_t)ch : (uint32_t)-1;
            return;
        }
        case IMP_s3eFileClose: {
            S3eFileSlot *s = (S3eFileSlot *)r0;
            if (s && s->used) {
                if (strstr(s->path, "environment.group.bin")) {
                    gles_boot_progress(100, "LISTO!");
                    gles_boot_finish();
                }
                if (s->is_user && g_user_fs[s->user_fs_idx].fn_close) {
                    ctx->r[0] = s->user_handle;
                    arm_call(ctx, g_user_fs[s->user_fs_idx].fn_close);
                } else if (!s->is_mem && s->fd >= 0) {
                    recomp_log("s3eFileClose('%s') pos=%u/%u reads=%u seeks=%u @%ums\n",
                               s->path, s->file_pos, s->file_size, s->read_calls, s->seek_calls, get_time_ms());
                    sceIoClose(s->fd);
                    s->fd = -1;
                    free(s->buf);
                    s->buf = NULL;
                    /* Mid-level room auto-checkpoints save silently to data/savedata*.i3d;
                     * PSP Savedata UI is shown ONLY on Abandonar, Finalizar, or end-of-level transition. */
                }
                s->used = 0;
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eFileCheckExists: {
            const char *fname = (const char *)r0;
            if (fname && strstr(fname, "intro.mp4")) { ctx->r[0] = 1; return; }
            char psp_path[256];
            resolve_game_path(fname, psp_path, sizeof(psp_path));
            SceIoStat st;
            if (sceIoGetstat(psp_path, &st) >= 0) { ctx->r[0] = 1; return; }
            for (int i = 0; i < g_num_user_fs; i++) {
                S3eUserFS *ufs = &g_user_fs[i];
                if (ufs->registered && ufs->fn_open) {
                    static const char rb_mode[] = "rb";
                    ctx->r[0] = r0; ctx->r[1] = (uint32_t)rb_mode;
                    arm_call(ctx, ufs->fn_open);
                    uint32_t uh = ctx->r[0];
                    if (uh) {
                        if (ufs->fn_close) {
                            ctx->r[0] = uh;
                            arm_call(ctx, ufs->fn_close);
                        }
                        ctx->r[0] = 1;
                        return;
                    }
                }
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eFileGetError:  ctx->r[0] = (uint32_t)g_file_err; g_file_err = 0; return;
        case IMP_s3eFileDelete: {
            const char *fname = (const char *)r0;
            if (fname) {
                char psp_path[256];
                resolve_game_path(fname, psp_path, sizeof(psp_path));
                sceIoRemove(psp_path);
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eFileMakeDirectory: {
            const char *fname = (const char *)r0;
            if (fname) {
                char psp_path[256];
                resolve_game_path(fname, psp_path, sizeof(psp_path));
                sceIoMkdir(psp_path, 0777);
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eFileFlush:
        case IMP_s3eFileGetFileInt:
            ctx->r[0] = 0;
            return;

        /* ---- Surface ---- */
        case IMP_s3eSurfaceGetInt: {
            switch (r0) {
                case 0: ctx->r[0] = 800; break;       /* WIDTH (crisp 800x480 UI layout) */
                case 1: ctx->r[0] = 480; break;       /* HEIGHT */
                case 2: ctx->r[0] = 800 * 2; break;   /* PITCH */
                case 3: ctx->r[0] = 0x24; break;      /* RGB565 */
                case 4: ctx->r[0] = 800; break;       /* DEVICE_WIDTH */
                case 5: ctx->r[0] = 480; break;       /* DEVICE_HEIGHT */
                case 6: ctx->r[0] = 0x24; break;      /* DEVICE_PIXEL_TYPE */
                default: ctx->r[0] = 0; break;
            }
            return;
        }
        case IMP_s3eSurfacePtr:        ctx->r[0] = (uint32_t)g_sw_surface; return;
        case IMP_s3eSurfaceSetup:
        case IMP_s3eSurfaceShow:
        case IMP_s3eSurfaceRegister:
        case IMP_s3eSurfaceUnRegister:
            ctx->r[0] = 0;
            return;

        /* ---- Timer ---- */
        case IMP_s3eTimerGetMs:
            ctx->r[0] = get_time_ms();
            ctx->r[1] = 0;
            return;
        case IMP_s3eTimerGetUTC: {
            uint64_t ms = (uint64_t)get_time_ms() + 1700000000000ULL;
            ctx->r[0] = (uint32_t)(ms & 0xFFFFFFFFu);
            ctx->r[1] = (uint32_t)(ms >> 32);
            return;
        }
        case IMP_s3eTimerGetInt:
        case IMP_s3eTimerGetLocaltimeOffset:
        case IMP_s3eTimerSetTimer:
            ctx->r[0] = 0;
            return;

        /* ---- Keyboard & Pointer ---- */
        case IMP_s3eKeyboardUpdate:
            s3e_poll_psp_input();
            ctx->r[0] = 0;
            return;
        case IMP_s3ePointerUpdate:
            ctx->r[0] = 0;
            return;
        case IMP_s3eKeyboardGetState:
            ctx->r[0] = (r0 < 256) ? g_key_state[r0] : 0;
            return;
        case IMP_s3eKeyboardAnyKey: {
            uint32_t any = 0;
            for (int i = 0; i < 256; i++) if (g_key_state[i] & 1) { any = 1; break; }
            ctx->r[0] = any;
            return;
        }
        case IMP_s3eKeyboardClearState:
            memset(g_key_state, 0, sizeof(g_key_state));
            ctx->r[0] = 0;
            return;
        case IMP_s3eKeyboardGetDisplayName:
            ctx->r[0] = 1;
            return;
        case IMP_s3eKeyboardRegister:
            if (r0 == 0) { g_kb_cb_fn = r1; g_kb_cb_data = r2; }
            ctx->r[0] = 0;
            return;
        case IMP_s3eKeyboardUnRegister:
            if (r0 == 0 && g_kb_cb_fn == r1) { g_kb_cb_fn = 0; g_kb_cb_data = 0; }
            ctx->r[0] = 0;
            return;
        case IMP_s3eKeyboardSetInt:
        case IMP_s3ePointerGetState:
        case IMP_s3ePointerGetX:
        case IMP_s3ePointerGetY:
        case IMP_s3ePointerRegister:
        case IMP_s3ePointerUnRegister:
            ctx->r[0] = 0;
            return;

        /* ---- Sound / Audio / Video / Vibra / Accelerometer / SecureStorage / Ext ---- */
        case IMP_s3eSoundGetInt:
            if (r0 == 0) ctx->r[0] = (uint32_t)g_snd_master_vol; /* VOLUME */
            else if (r0 == 1) ctx->r[0] = 44100u;               /* OUTPUT_FREQ */
            else if (r0 == 2) ctx->r[0] = (uint32_t)g_snd_default_freq; /* DEFAULT_FREQ */
            else if (r0 == 3) ctx->r[0] = MAX_SND_CH;           /* NUM_CHANNELS */
            else if (r0 == 4) {
                uint32_t u = 0;
                for (int i = 0; i < MAX_SND_CH; i++) if (g_snd[i].playing) u++;
                ctx->r[0] = u;
            }
            else if (r0 == 5) ctx->r[0] = 1u;                   /* S3E_SOUND_AVAILABLE = 1! */
            else ctx->r[0] = 0;
            return;
        case IMP_s3eSoundSetInt:
            if (r0 == 0) g_snd_master_vol = (int)r1;
            else if (r0 == 2 && r1 >= 4000 && r1 <= 48000) g_snd_default_freq = (int)r1;
            ctx->r[0] = 0;
            return;
        case IMP_s3eSoundGetFreeChannel: {
            for (int i = 0; i < MAX_SND_CH; i++) if (!g_snd[i].playing) { ctx->r[0] = (uint32_t)i; return; }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eSoundChannelGetInt: {
            int ch = (int)r0;
            if (ch < 0 || ch >= MAX_SND_CH) { ctx->r[0] = 0; return; }
            /* Airplay s3eSoundChannelProperty: 1=RATE, 2=USERVAR, 3=VOLUME, 4=STATUS, 5=PAUSED */
            if (r1 == 1) ctx->r[0] = (uint32_t)g_snd[ch].rate;
            else if (r1 == 2) ctx->r[0] = g_snd[ch].uservar;
            else if (r1 == 3) ctx->r[0] = (uint32_t)g_snd[ch].vol;
            else if (r1 == 4) ctx->r[0] = (uint32_t)(g_snd[ch].playing ? 1 : 0);
            else if (r1 == 5) ctx->r[0] = (uint32_t)(g_snd[ch].paused ? 1 : 0);
            else ctx->r[0] = 0;
            return;
        }
        case IMP_s3eSoundChannelSetInt: {
            int ch = (int)r0;
            if (ch >= 0 && ch < MAX_SND_CH) {
                if (r1 == 1 && r2 >= 4000 && r2 <= 96000) {
                    g_snd[ch].rate = (int)r2;
                    g_snd[ch].step_fp = (uint32_t)(((uint64_t)r2 << 16) / 44100u);
                } else if (r1 == 2) {
                    g_snd[ch].uservar = r2;
                } else if (r1 == 3) {
                    g_snd[ch].vol = (int)r2;
                }
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eSoundChannelPlay: {
            int ch = (int)r0;
            const uint32_t *sp = (const uint32_t *)ctx->r[13];
            if (ch >= 0 && ch < MAX_SND_CH && (r1 || g_snd[ch].gen_cb_fn)) {
                SndCh *sc = &g_snd[ch];
                sc->playing = 0;
                sc->data = (const int16_t *)r1;
                sc->num_samples = r2;
                sc->repeat = (int32_t)r3;
                sc->loop_from = sp[0];
                sc->pos_fp = 0;
                sc->ring_r = 0;
                sc->ring_w = 0;
                sc->ring_frac = 0;
                sc->gen_done = 0;
                sc->need_stop_cb = 0;
                if (sc->rate < 4000) {
                    sc->rate = g_snd_default_freq;
                    sc->step_fp = (uint32_t)(((uint64_t)sc->rate << 16) / 44100u);
                }
                sc->paused = 0;
                sc->playing = 1;
                static int s_snd_log = 0;
                if (s_snd_log < 10) {
                    s_snd_log++;
                    recomp_log("s3eSoundChannelPlay(ch=%d, ptr=0x%08X, n=%u, rep=%d, rate=%d, gen_cb=0x%08X)\n",
                               ch, r1, r2, (int)r3, sc->rate, sc->gen_cb_fn);
                }
                if (sc->gen_cb_fn) pump_gen_audio_callbacks();
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eSoundChannelStop:
            if ((int)r0 >= 0 && (int)r0 < MAX_SND_CH) {
                g_snd[r0].playing = 0;
                g_snd[r0].gen_done = 0;
                g_snd[r0].need_stop_cb = 0;
            }
            ctx->r[0] = 0;
            return;
        case IMP_s3eSoundChannelPause:
            if ((int)r0 >= 0 && (int)r0 < MAX_SND_CH) g_snd[r0].paused = 1;
            ctx->r[0] = 0;
            return;
        case IMP_s3eSoundChannelResume:
            if ((int)r0 >= 0 && (int)r0 < MAX_SND_CH) g_snd[r0].paused = 0;
            ctx->r[0] = 0;
            return;
        case IMP_s3eSoundChannelRegister: {
            int ch = (int)r0;
            if (ch >= 0 && ch < MAX_SND_CH) {
                if (r1 == 1) { g_snd[ch].gen_cb_fn = r2; g_snd[ch].gen_cb_data = r3; }
                else if (r1 == 0) { g_snd[ch].stop_cb_fn = r2; g_snd[ch].stop_cb_data = r3; }
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eSoundChannelUnRegister: {
            int ch = (int)r0;
            if (ch >= 0 && ch < MAX_SND_CH) {
                if (r1 == 1) { g_snd[ch].gen_cb_fn = 0; g_snd[ch].gen_cb_data = 0; }
                else if (r1 == 0) { g_snd[ch].stop_cb_fn = 0; g_snd[ch].stop_cb_data = 0; }
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_s3eAudioGetInt:
            if (r0 == 0) ctx->r[0] = 256u; /* VOLUME */
            else if (r0 == 3) ctx->r[0] = 1u; /* AVAILABLE */
            else ctx->r[0] = 0;
            return;
        case IMP_s3eAudioSetInt:
        case IMP_s3eAudioPlay:
        case IMP_s3eAudioPlayFromBuffer:
        case IMP_s3eAudioStop:
        case IMP_s3eAudioPause:
        case IMP_s3eAudioResume:
        case IMP_s3eAudioIsPlaying:
        case IMP_s3eAudioRegister:
            ctx->r[0] = 0;
            return;
        case IMP_s3eVideoPlay: {
            const char *vname = (const char *)r0;
            recomp_log("s3eVideoPlay('%s')!\n", vname ? vname : "");
            gles_play_pspv("data/intro.pspv");
            ctx->r[0] = 0; /* S3E_RESULT_SUCCESS */
            return;
        }
        case IMP_s3eVideoStop:
        case IMP_s3eVideoIsPlaying:
        case IMP_s3eVideoGetError:
        case IMP_s3eVibraGetInt:
        case IMP_s3eVibraSetInt:
        case IMP_s3eVibraStop:
        case IMP_s3eAccelerometerGetInt:
        case IMP_s3eAccelerometerStart:
        case IMP_s3eAccelerometerStop:
        case IMP_s3eAccelerometerGetX:
        case IMP_s3eAccelerometerGetY:
        case IMP_s3eAccelerometerGetZ:
        case IMP_s3eSocketClose:
            ctx->r[0] = 0;
            return;

        case IMP_s3eSecureStorageGet:
        case IMP_s3eSecureStoragePut:
        case IMP_s3eExtGet:
            ctx->r[0] = 1; /* not present / error */
            return;
        case IMP_s3eSecureStorageGetError:
            ctx->r[0] = 0;
            return;

        /* ---- Debug / Trace ---- */
        case IMP_s3eDebugOutputString:
        case IMP_s3eDebugTraceLine:
            if (r0) recomp_log("[S3E] %s\n", (const char *)r0);
            ctx->r[0] = 0;
            return;
        case IMP_s3eDebugErrorShow:
        case IMP_s3eDebugAssertShow:
            recomp_log("[S3E ERR] %s\n", r1 ? (const char *)r1 : "(null)");
            ctx->r[0] = 0; /* S3E_MESSAGE_CONTINUE */
            return;
        case IMP_s3eDebugIsDebuggerPresent:
        case IMP_s3eDebugGetInt:
        case IMP_s3eDebugPrint:
            ctx->r[0] = 0;
            return;

        default:
            recomp_log("UNIMPL IMPORT #%u (%s) r0=0x%08X r1=0x%08X\n",
                       imp_idx, imp_idx < NUM_XE3U_IMPORTS ? g_import_names[imp_idx] : "?", r0, r1);
            ctx->r[0] = 0;
            return;
    }
}
