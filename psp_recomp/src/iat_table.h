#ifndef RECOMP_IAT_TABLE_H
#define RECOMP_IAT_TABLE_H

#define NUM_XE3U_IMPORTS 227

typedef enum {
    IMP_glTexParameteri = 0,
    IMP_glTexParameterx = 1,
    IMP_s3eMallocBase = 2,
    IMP_s3eReallocBase = 3,
    IMP_s3eFreeBase = 4,
    IMP_s3eGLGetInt = 5,
    IMP_glTranslatex = 6,
    IMP_glDrawArrays = 7,
    IMP_s3eDebugIsDebuggerPresent = 8,
    IMP_glLightxv = 9,
    IMP_s3eFileClose = 10,
    IMP_s3eAccelerometerGetZ = 11,
    IMP_eglDestroySurface = 12,
    IMP_glBindBuffer = 13,
    IMP_eglCreatePbufferFromClientBuffer = 14,
    IMP_s3eVideoGetError = 15,
    IMP_s3eSurfaceGetInt = 16,
    IMP_glFrontFace = 17,
    IMP_s3eAudioResume = 18,
    IMP_s3eDeviceYield = 19,
    IMP_glGetBooleanv = 20,
    IMP_glDepthRangex = 21,
    IMP_glColorMask = 22,
    IMP_s3eDebugPrint = 23,
    IMP_s3eSecureStoragePut = 24,
    IMP_eglWaitNative = 25,
    IMP_s3eSoundChannelPause = 26,
    IMP_glLoadMatrixx = 27,
    IMP_glRotatex = 28,
    IMP_eglGetConfigs = 29,
    IMP_glClear = 30,
    IMP_glDisable = 31,
    IMP_eglGetDisplay = 32,
    IMP_s3eTimerSetTimer = 33,
    IMP_s3eDeviceUnRegister = 34,
    IMP_eglReleaseTexImage = 35,
    IMP_s3eDebugTraceLine = 36,
    IMP_glGetShaderInfoLog = 37,
    IMP_eglChooseConfig = 38,
    IMP_eglInitialize = 39,
    IMP_s3eAccelerometerGetY = 40,
    IMP_glTexImage2D = 41,
    IMP_s3eGLGetNativeWindow = 42,
    IMP_glReadPixels = 43,
    IMP_glGenBuffers = 44,
    IMP_glGetUniformLocation = 45,
    IMP_s3eKeyboardGetDisplayName = 46,
    IMP_eglTerminate = 47,
    IMP_glPixelStorei = 48,
    IMP_s3eSoundChannelUnRegister = 49,
    IMP_eglQuerySurface = 50,
    IMP_eglCreatePixmapSurface = 51,
    IMP_s3eFileGetFileInt = 52,
    IMP_glMaterialx = 53,
    IMP_glActiveTexture = 54,
    IMP_glGetProgramInfoLog = 55,
    IMP_s3eDeviceCheckPauseRequest = 56,
    IMP_s3eFileRead = 57,
    IMP_s3eDeviceGetString = 58,
    IMP_s3eFileOpenFromMemory = 59,
    IMP_s3eSecureStorageGetError = 60,
    IMP_glDepthMask = 61,
    IMP_glDisableClientState = 62,
    IMP_glPolygonOffsetx = 63,
    IMP_glGetString = 64,
    IMP_s3eTimerGetUTC = 65,
    IMP_glGetProgramiv = 66,
    IMP_glEnableClientState = 67,
    IMP_glDepthFunc = 68,
    IMP_glShaderBinary = 69,
    IMP_s3eCompressionDecomp = 70,
    IMP_s3eFileWrite = 71,
    IMP_s3eSoundSetInt = 72,
    IMP_s3eKeyboardGetState = 73,
    IMP_s3eKeyboardAnyKey = 74,
    IMP_eglCreateWindowSurface = 75,
    IMP_glScissor = 76,
    IMP_s3eConfigGetString = 77,
    IMP_s3eFileMakeDirectory = 78,
    IMP_eglSwapInterval = 79,
    IMP_s3eDeviceBacklightOn = 80,
    IMP_glFogx = 81,
    IMP_s3eMemorySetInt = 82,
    IMP_s3eMemoryGetInt = 83,
    IMP_glBlendFunc = 84,
    IMP_s3eFileAddUserFileSys = 85,
    IMP_s3eSurfaceUnRegister = 86,
    IMP_s3eExtGet = 87,
    IMP_s3eAudioPlayFromBuffer = 88,
    IMP_glCompileShader = 89,
    IMP_glClearDepthf = 90,
    IMP_glTexEnvx = 91,
    IMP_eglGetProcAddress = 92,
    IMP_s3eDebugErrorShow = 93,
    IMP_s3eConfigGetInt = 94,
    IMP_s3eFileCheckExists = 95,
    IMP_eglGetError = 96,
    IMP_s3eFileFlush = 97,
    IMP_s3eSocketClose = 98,
    IMP_glCreateShader = 99,
    IMP_s3eVideoPlay = 100,
    IMP_glEnable = 101,
    IMP_s3eSurfacePtr = 102,
    IMP_eglCreatePbufferSurface = 103,
    IMP_glGetIntegerv = 104,
    IMP_s3eKeyboardUpdate = 105,
    IMP_glHint = 106,
    IMP_glDrawElements = 107,
    IMP_s3eAudioPlay = 108,
    IMP_glColorPointer = 109,
    IMP_s3ePointerGetY = 110,
    IMP_s3ePointerUnRegister = 111,
    IMP_glVertexPointer = 112,
    IMP_s3eSoundGetInt = 113,
    IMP_glOrthox = 114,
    IMP_glFogxv = 115,
    IMP_s3eDeviceCheckQuitRequest = 116,
    IMP_s3eAudioSetInt = 117,
    IMP_s3eAudioIsPlaying = 118,
    IMP_eglQueryAPI = 119,
    IMP_s3eDebugOutputString = 120,
    IMP_s3eVibraStop = 121,
    IMP_s3eMemorySetUserMemMgr = 122,
    IMP_eglBindTexImage = 123,
    IMP_s3eSurfaceSetup = 124,
    IMP_eglQueryString = 125,
    IMP_glGetAttribLocation = 126,
    IMP_s3ePointerGetState = 127,
    IMP_s3eCompressionDecompRead = 128,
    IMP_glViewport = 129,
    IMP_glBindTexture = 130,
    IMP_s3eSoundChannelStop = 131,
    IMP_glBufferData = 132,
    IMP_s3eVideoStop = 133,
    IMP_s3eDebugGetInt = 134,
    IMP_s3eSoundChannelSetInt = 135,
    IMP_eglWaitClient = 136,
    IMP_glLoadIdentity = 137,
    IMP_s3ePointerRegister = 138,
    IMP_glCullFace = 139,
    IMP_s3eSoundChannelRegister = 140,
    IMP_s3eVibraSetInt = 141,
    IMP_s3eAudioPause = 142,
    IMP_glDeleteTextures = 143,
    IMP_s3eAudioStop = 144,
    IMP_glColor4x = 145,
    IMP_s3eTimerGetInt = 146,
    IMP_glMatrixMode = 147,
    IMP_s3eKeyboardUnRegister = 148,
    IMP_glGenTextures = 149,
    IMP_eglGetCurrentDisplay = 150,
    IMP_s3eAccelerometerGetInt = 151,
    IMP_s3eSecureStorageGet = 152,
    IMP_eglCopyBuffers = 153,
    IMP_eglReleaseThread = 154,
    IMP_glFrustumx = 155,
    IMP_s3eFileTell = 156,
    IMP_s3eKeyboardClearState = 157,
    IMP_glDepthRangef = 158,
    IMP_glClearColor = 159,
    IMP_glClearColorx = 160,
    IMP_eglDestroyContext = 161,
    IMP_s3eFileGetSize = 162,
    IMP_s3eFileGetError = 163,
    IMP_eglWaitGL = 164,
    IMP_s3eSoundChannelPlay = 165,
    IMP_s3eDeviceExit = 166,
    IMP_glMaterialxv = 167,
    IMP_s3eFileDelete = 168,
    IMP_s3eAccelerometerGetX = 169,
    IMP_glPushMatrix = 170,
    IMP_eglCreateContext = 171,
    IMP_eglGetCurrentSurface = 172,
    IMP_eglGetConfigAttrib = 173,
    IMP_glLoadMatrixf = 174,
    IMP_s3eAudioRegister = 175,
    IMP_s3eAudioGetInt = 176,
    IMP_s3eVibraGetInt = 177,
    IMP_s3eDebugAssertShow = 178,
    IMP_glShadeModel = 179,
    IMP_glTexSubImage2D = 180,
    IMP_glScalex = 181,
    IMP_s3eDeviceGetInt = 182,
    IMP_glNormalPointer = 183,
    IMP_s3eKeyboardSetInt = 184,
    IMP_eglBindAPI = 185,
    IMP_glAttachShader = 186,
    IMP_s3eCompressionDecompFinal = 187,
    IMP_glCreateProgram = 188,
    IMP_glLightModelxv = 189,
    IMP_s3eFileSeek = 190,
    IMP_s3eSoundGetFreeChannel = 191,
    IMP_s3ePointerGetX = 192,
    IMP_s3eSurfaceRegister = 193,
    IMP_s3eSoundChannelGetInt = 194,
    IMP_s3eVideoIsPlaying = 195,
    IMP_s3eMemoryHeapCreate = 196,
    IMP_eglSwapBuffers = 197,
    IMP_glDeleteBuffers = 198,
    IMP_eglMakeCurrent = 199,
    IMP_eglSurfaceAttrib = 200,
    IMP_s3eSoundChannelResume = 201,
    IMP_s3eAccelerometerStop = 202,
    IMP_s3eDeviceYieldUntilEvent = 203,
    IMP_s3eFileOpen = 204,
    IMP_s3eKeyboardRegister = 205,
    IMP_glPopMatrix = 206,
    IMP_s3eSurfaceShow = 207,
    IMP_s3eDeviceRegister = 208,
    IMP_s3eDeviceSetInt = 209,
    IMP_glBindAttribLocation = 210,
    IMP_s3eFileGetChar = 211,
    IMP_s3ePointerUpdate = 212,
    IMP_glCompressedTexImage2D = 213,
    IMP_eglQueryContext = 214,
    IMP_s3eAccelerometerStart = 215,
    IMP_glGetShaderiv = 216,
    IMP_glLinkProgram = 217,
    IMP_s3eTimerGetMs = 218,
    IMP_glShaderSource = 219,
    IMP_glLightModelx = 220,
    IMP_glAlphaFuncx = 221,
    IMP_eglGetCurrentContext = 222,
    IMP_glTexCoordPointer = 223,
    IMP_s3eCompressionDecompInit = 224,
    IMP_glClientActiveTexture = 225,
    IMP_s3eTimerGetLocaltimeOffset = 226,
} Xe3uImportId;

static const char * const g_import_names[NUM_XE3U_IMPORTS] = {
    "glTexParameteri", /* 0 */
    "glTexParameterx", /* 1 */
    "s3eMallocBase", /* 2 */
    "s3eReallocBase", /* 3 */
    "s3eFreeBase", /* 4 */
    "s3eGLGetInt", /* 5 */
    "glTranslatex", /* 6 */
    "glDrawArrays", /* 7 */
    "s3eDebugIsDebuggerPresent", /* 8 */
    "glLightxv", /* 9 */
    "s3eFileClose", /* 10 */
    "s3eAccelerometerGetZ", /* 11 */
    "eglDestroySurface", /* 12 */
    "glBindBuffer", /* 13 */
    "eglCreatePbufferFromClientBuffer", /* 14 */
    "s3eVideoGetError", /* 15 */
    "s3eSurfaceGetInt", /* 16 */
    "glFrontFace", /* 17 */
    "s3eAudioResume", /* 18 */
    "s3eDeviceYield", /* 19 */
    "glGetBooleanv", /* 20 */
    "glDepthRangex", /* 21 */
    "glColorMask", /* 22 */
    "s3eDebugPrint", /* 23 */
    "s3eSecureStoragePut", /* 24 */
    "eglWaitNative", /* 25 */
    "s3eSoundChannelPause", /* 26 */
    "glLoadMatrixx", /* 27 */
    "glRotatex", /* 28 */
    "eglGetConfigs", /* 29 */
    "glClear", /* 30 */
    "glDisable", /* 31 */
    "eglGetDisplay", /* 32 */
    "s3eTimerSetTimer", /* 33 */
    "s3eDeviceUnRegister", /* 34 */
    "eglReleaseTexImage", /* 35 */
    "s3eDebugTraceLine", /* 36 */
    "glGetShaderInfoLog", /* 37 */
    "eglChooseConfig", /* 38 */
    "eglInitialize", /* 39 */
    "s3eAccelerometerGetY", /* 40 */
    "glTexImage2D", /* 41 */
    "s3eGLGetNativeWindow", /* 42 */
    "glReadPixels", /* 43 */
    "glGenBuffers", /* 44 */
    "glGetUniformLocation", /* 45 */
    "s3eKeyboardGetDisplayName", /* 46 */
    "eglTerminate", /* 47 */
    "glPixelStorei", /* 48 */
    "s3eSoundChannelUnRegister", /* 49 */
    "eglQuerySurface", /* 50 */
    "eglCreatePixmapSurface", /* 51 */
    "s3eFileGetFileInt", /* 52 */
    "glMaterialx", /* 53 */
    "glActiveTexture", /* 54 */
    "glGetProgramInfoLog", /* 55 */
    "s3eDeviceCheckPauseRequest", /* 56 */
    "s3eFileRead", /* 57 */
    "s3eDeviceGetString", /* 58 */
    "s3eFileOpenFromMemory", /* 59 */
    "s3eSecureStorageGetError", /* 60 */
    "glDepthMask", /* 61 */
    "glDisableClientState", /* 62 */
    "glPolygonOffsetx", /* 63 */
    "glGetString", /* 64 */
    "s3eTimerGetUTC", /* 65 */
    "glGetProgramiv", /* 66 */
    "glEnableClientState", /* 67 */
    "glDepthFunc", /* 68 */
    "glShaderBinary", /* 69 */
    "s3eCompressionDecomp", /* 70 */
    "s3eFileWrite", /* 71 */
    "s3eSoundSetInt", /* 72 */
    "s3eKeyboardGetState", /* 73 */
    "s3eKeyboardAnyKey", /* 74 */
    "eglCreateWindowSurface", /* 75 */
    "glScissor", /* 76 */
    "s3eConfigGetString", /* 77 */
    "s3eFileMakeDirectory", /* 78 */
    "eglSwapInterval", /* 79 */
    "s3eDeviceBacklightOn", /* 80 */
    "glFogx", /* 81 */
    "s3eMemorySetInt", /* 82 */
    "s3eMemoryGetInt", /* 83 */
    "glBlendFunc", /* 84 */
    "s3eFileAddUserFileSys", /* 85 */
    "s3eSurfaceUnRegister", /* 86 */
    "s3eExtGet", /* 87 */
    "s3eAudioPlayFromBuffer", /* 88 */
    "glCompileShader", /* 89 */
    "glClearDepthf", /* 90 */
    "glTexEnvx", /* 91 */
    "eglGetProcAddress", /* 92 */
    "s3eDebugErrorShow", /* 93 */
    "s3eConfigGetInt", /* 94 */
    "s3eFileCheckExists", /* 95 */
    "eglGetError", /* 96 */
    "s3eFileFlush", /* 97 */
    "s3eSocketClose", /* 98 */
    "glCreateShader", /* 99 */
    "s3eVideoPlay", /* 100 */
    "glEnable", /* 101 */
    "s3eSurfacePtr", /* 102 */
    "eglCreatePbufferSurface", /* 103 */
    "glGetIntegerv", /* 104 */
    "s3eKeyboardUpdate", /* 105 */
    "glHint", /* 106 */
    "glDrawElements", /* 107 */
    "s3eAudioPlay", /* 108 */
    "glColorPointer", /* 109 */
    "s3ePointerGetY", /* 110 */
    "s3ePointerUnRegister", /* 111 */
    "glVertexPointer", /* 112 */
    "s3eSoundGetInt", /* 113 */
    "glOrthox", /* 114 */
    "glFogxv", /* 115 */
    "s3eDeviceCheckQuitRequest", /* 116 */
    "s3eAudioSetInt", /* 117 */
    "s3eAudioIsPlaying", /* 118 */
    "eglQueryAPI", /* 119 */
    "s3eDebugOutputString", /* 120 */
    "s3eVibraStop", /* 121 */
    "s3eMemorySetUserMemMgr", /* 122 */
    "eglBindTexImage", /* 123 */
    "s3eSurfaceSetup", /* 124 */
    "eglQueryString", /* 125 */
    "glGetAttribLocation", /* 126 */
    "s3ePointerGetState", /* 127 */
    "s3eCompressionDecompRead", /* 128 */
    "glViewport", /* 129 */
    "glBindTexture", /* 130 */
    "s3eSoundChannelStop", /* 131 */
    "glBufferData", /* 132 */
    "s3eVideoStop", /* 133 */
    "s3eDebugGetInt", /* 134 */
    "s3eSoundChannelSetInt", /* 135 */
    "eglWaitClient", /* 136 */
    "glLoadIdentity", /* 137 */
    "s3ePointerRegister", /* 138 */
    "glCullFace", /* 139 */
    "s3eSoundChannelRegister", /* 140 */
    "s3eVibraSetInt", /* 141 */
    "s3eAudioPause", /* 142 */
    "glDeleteTextures", /* 143 */
    "s3eAudioStop", /* 144 */
    "glColor4x", /* 145 */
    "s3eTimerGetInt", /* 146 */
    "glMatrixMode", /* 147 */
    "s3eKeyboardUnRegister", /* 148 */
    "glGenTextures", /* 149 */
    "eglGetCurrentDisplay", /* 150 */
    "s3eAccelerometerGetInt", /* 151 */
    "s3eSecureStorageGet", /* 152 */
    "eglCopyBuffers", /* 153 */
    "eglReleaseThread", /* 154 */
    "glFrustumx", /* 155 */
    "s3eFileTell", /* 156 */
    "s3eKeyboardClearState", /* 157 */
    "glDepthRangef", /* 158 */
    "glClearColor", /* 159 */
    "glClearColorx", /* 160 */
    "eglDestroyContext", /* 161 */
    "s3eFileGetSize", /* 162 */
    "s3eFileGetError", /* 163 */
    "eglWaitGL", /* 164 */
    "s3eSoundChannelPlay", /* 165 */
    "s3eDeviceExit", /* 166 */
    "glMaterialxv", /* 167 */
    "s3eFileDelete", /* 168 */
    "s3eAccelerometerGetX", /* 169 */
    "glPushMatrix", /* 170 */
    "eglCreateContext", /* 171 */
    "eglGetCurrentSurface", /* 172 */
    "eglGetConfigAttrib", /* 173 */
    "glLoadMatrixf", /* 174 */
    "s3eAudioRegister", /* 175 */
    "s3eAudioGetInt", /* 176 */
    "s3eVibraGetInt", /* 177 */
    "s3eDebugAssertShow", /* 178 */
    "glShadeModel", /* 179 */
    "glTexSubImage2D", /* 180 */
    "glScalex", /* 181 */
    "s3eDeviceGetInt", /* 182 */
    "glNormalPointer", /* 183 */
    "s3eKeyboardSetInt", /* 184 */
    "eglBindAPI", /* 185 */
    "glAttachShader", /* 186 */
    "s3eCompressionDecompFinal", /* 187 */
    "glCreateProgram", /* 188 */
    "glLightModelxv", /* 189 */
    "s3eFileSeek", /* 190 */
    "s3eSoundGetFreeChannel", /* 191 */
    "s3ePointerGetX", /* 192 */
    "s3eSurfaceRegister", /* 193 */
    "s3eSoundChannelGetInt", /* 194 */
    "s3eVideoIsPlaying", /* 195 */
    "s3eMemoryHeapCreate", /* 196 */
    "eglSwapBuffers", /* 197 */
    "glDeleteBuffers", /* 198 */
    "eglMakeCurrent", /* 199 */
    "eglSurfaceAttrib", /* 200 */
    "s3eSoundChannelResume", /* 201 */
    "s3eAccelerometerStop", /* 202 */
    "s3eDeviceYieldUntilEvent", /* 203 */
    "s3eFileOpen", /* 204 */
    "s3eKeyboardRegister", /* 205 */
    "glPopMatrix", /* 206 */
    "s3eSurfaceShow", /* 207 */
    "s3eDeviceRegister", /* 208 */
    "s3eDeviceSetInt", /* 209 */
    "glBindAttribLocation", /* 210 */
    "s3eFileGetChar", /* 211 */
    "s3ePointerUpdate", /* 212 */
    "glCompressedTexImage2D", /* 213 */
    "eglQueryContext", /* 214 */
    "s3eAccelerometerStart", /* 215 */
    "glGetShaderiv", /* 216 */
    "glLinkProgram", /* 217 */
    "s3eTimerGetMs", /* 218 */
    "glShaderSource", /* 219 */
    "glLightModelx", /* 220 */
    "glAlphaFuncx", /* 221 */
    "eglGetCurrentContext", /* 222 */
    "glTexCoordPointer", /* 223 */
    "s3eCompressionDecompInit", /* 224 */
    "glClientActiveTexture", /* 225 */
    "s3eTimerGetLocaltimeOffset", /* 226 */
};

#endif /* RECOMP_IAT_TABLE_H */
