#include <pspkernel.h>
#include <pspdisplay.h>
#include <pspgu.h>
#include <psputility.h>
#include <psputility_savedata.h>
#include <pspiofilemgr.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

extern void gles_suspend_for_utility(void);
extern void gles_resume_after_utility(void);

#define SAVE_GAME_ID   "REDEGEN00"
#define SAVE_SLOT_NAME "0000"
#define SAVE_FILE_NAME "SAVE.BIN"
#define SAVE_MAX_BYTES 32768

static char g_save_name_list[][20] = { "0000", "0001", "0002", "" };

static void *read_small_file(const char *path, uint32_t *out_sz) {
    SceUID fd = sceIoOpen(path, PSP_O_RDONLY, 0);
    if (fd < 0) return NULL;
    SceOff sz = sceIoLseek(fd, 0, PSP_SEEK_END);
    sceIoLseek(fd, 0, PSP_SEEK_SET);
    if (sz <= 0 || sz > 262144) { sceIoClose(fd); return NULL; }
    void *buf = malloc((size_t)sz);
    if (!buf) { sceIoClose(fd); return NULL; }
    int r = sceIoRead(fd, buf, (SceSize)sz);
    sceIoClose(fd);
    if (r <= 0) { free(buf); return NULL; }
    if (out_sz) *out_sz = (uint32_t)r;
    return buf;
}

static uint64_t stat_mtime_key(const char *path) {
    SceIoStat st;
    if (sceIoGetstat(path, &st) < 0) return 0ULL;
    uint64_t k = (uint64_t)st.sce_st_mtime.year;
    k = k * 16ULL + (uint64_t)st.sce_st_mtime.month;
    k = k * 32ULL + (uint64_t)st.sce_st_mtime.day;
    k = k * 32ULL + (uint64_t)st.sce_st_mtime.hour;
    k = k * 64ULL + (uint64_t)st.sce_st_mtime.minute;
    k = k * 64ULL + (uint64_t)st.sce_st_mtime.second;
    return k ? k : 1ULL;
}

/* On boot, find the most recent official PSP Savedata across slots 0000..0002,
 * mirror it into data/savedata1.i3d, and remove any stale data/savedata2.i3d
 * so the game's LoadGame (fn_0839BC) always loads the saved progress! */
void psp_savedata_sync_load(void) {
    const char *best_path = NULL;
    uint64_t best_t = 0ULL;
    char cand[128];
    static char best_buf_path[128];
    for (int i = 0; g_save_name_list[i][0] != '\0'; i++) {
        snprintf(cand, sizeof(cand), "ms0:/PSP/SAVEDATA/%s%s/%s", SAVE_GAME_ID, g_save_name_list[i], SAVE_FILE_NAME);
        uint64_t t = stat_mtime_key(cand);
        if (t > best_t) {
            best_t = t;
            strncpy(best_buf_path, cand, sizeof(best_buf_path) - 1);
            best_buf_path[sizeof(best_buf_path) - 1] = '\0';
            best_path = best_buf_path;
        }
    }
    if (!best_path) return;
    uint32_t sz = 0;
    void *buf = read_small_file(best_path, &sz);
    if (!buf) return;
    SceUID fd = sceIoOpen("data/savedata1.i3d", PSP_O_WRONLY | PSP_O_CREAT | PSP_O_TRUNC, 0777);
    if (fd >= 0) {
        sceIoWrite(fd, buf, sz);
        sceIoClose(fd);
        sceIoRemove("data/savedata2.i3d");
    }
    free(buf);
}

/* Launch Sony's official PSP Savedata UI ("Guardar" / "¿Desea sobrescribir los datos?" / "Guardado.") */
void psp_savedata_show_save(const char *src_path) {
    static unsigned int __attribute__((aligned(64))) util_list[4096];
    if (!src_path) {
        /* Game alternates between savedata1.i3d and savedata2.i3d — pick whichever exists (newest if both)! */
        uint64_t t1 = stat_mtime_key("data/savedata1.i3d");
        uint64_t t2 = stat_mtime_key("data/savedata2.i3d");
        src_path = (t2 > t1) ? "data/savedata2.i3d" : "data/savedata1.i3d";
    }
    uint32_t save_sz = 0;
    void *save_buf = read_small_file(src_path, &save_sz);
    if (!save_buf || save_sz == 0 || save_sz > SAVE_MAX_BYTES) {
        free(save_buf);
        return;
    }

    uint32_t icon_sz = 0;
    void *icon_buf = read_small_file("data/ICON0.PNG", &icon_sz);

    SceUtilitySavedataParam dialog;
    memset(&dialog, 0, sizeof(dialog));
    dialog.base.size = sizeof(dialog);
    dialog.base.language = PSP_SYSTEMPARAM_LANGUAGE_SPANISH;
    dialog.base.buttonSwap = PSP_UTILITY_ACCEPT_CROSS;
    dialog.base.graphicsThread = 0x11;
    dialog.base.accessThread   = 0x13;
    dialog.base.fontThread     = 0x12;
    dialog.base.soundThread    = 0x10;

    dialog.mode = PSP_UTILITY_SAVEDATA_LISTSAVE;
    dialog.overwrite = 1;
    dialog.focus = PSP_UTILITY_SAVEDATA_FOCUS_LATEST;

    strncpy(dialog.gameName, SAVE_GAME_ID, sizeof(dialog.gameName) - 1);
    strncpy(dialog.saveName, SAVE_SLOT_NAME, sizeof(dialog.saveName) - 1);
    dialog.saveNameList = g_save_name_list;
    strncpy(dialog.fileName, SAVE_FILE_NAME, sizeof(dialog.fileName) - 1);

    dialog.dataBuf = save_buf;
    dialog.dataBufSize = save_sz;
    dialog.dataSize = save_sz;

    strncpy(dialog.sfoParam.title, "Resident Evil: Degeneration PSP Edition", sizeof(dialog.sfoParam.title) - 1);
    strncpy(dialog.sfoParam.savedataTitle, "Datos guardados", sizeof(dialog.sfoParam.savedataTitle) - 1);
    strncpy(dialog.sfoParam.detail, "Progreso de partida - Aeropuerto de Harvardville", sizeof(dialog.sfoParam.detail) - 1);
    dialog.sfoParam.parentalLevel = 1;

    if (icon_buf && icon_sz > 0) {
        dialog.icon0FileData.buf = icon_buf;
        dialog.icon0FileData.bufSize = icon_sz;
        dialog.icon0FileData.size = icon_sz;
    }

    gles_suspend_for_utility();

    int init_rc = sceUtilitySavedataInitStart(&dialog);
    if (init_rc == 0) {
        int done = 0;
        while (!done) {
            sceGuStart(GU_DIRECT, util_list);
            sceGuClearColor(0xFF1A1008u);
            sceGuClear(GU_COLOR_BUFFER_BIT);
            sceGuFinish();
            sceGuSync(0, 0);

            switch (sceUtilitySavedataGetStatus()) {
                case PSP_UTILITY_DIALOG_VISIBLE:
                    sceUtilitySavedataUpdate(1);
                    break;
                case PSP_UTILITY_DIALOG_QUIT:
                    sceUtilitySavedataShutdownStart();
                    break;
                case PSP_UTILITY_DIALOG_NONE:
                case PSP_UTILITY_DIALOG_FINISHED:
                    done = 1;
                    break;
                default:
                    break;
            }
            sceDisplayWaitVblankStart();
            sceGuSwapBuffers();
        }
    }

    gles_resume_after_utility();
    free(icon_buf);
    free(save_buf);
}
