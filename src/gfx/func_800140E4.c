#include "common.h"

/* identical to func_800876B8 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80144EA4 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80246370 in Fighter's Destiny (matched), with its names changed by decompdecomp */
/* identical to func_8003A844 in NBA JAM 99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80051888 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gVideoMode;
extern s32 gVideoHeight;
extern s32 gVideoWidth;
extern s32 gVideoFlags;

/* Stores the video mode, resolution and flags used by initVideoMode. */ void setVideoConfig(s32 mode, s32 width, s32 height, s32 flags) {
    gVideoMode = mode;
    gVideoWidth = width;
    gVideoHeight = height;
    gVideoFlags = flags;
}
