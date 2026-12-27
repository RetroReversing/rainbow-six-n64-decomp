#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
/* identical to func_8002F75C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019F90C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D1F4C in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003762C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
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

s32 audioHeapAlloc(M2C_UNK);                         /* extern */
M2C_UNK osScAddClient(s32, s32, s32);               /* extern */
M2C_UNK osCreateMesgQueue(s32, s32, M2C_UNK);       /* extern */
extern s32 D_800BB300;
extern s32 D_800BB304;

void func_800696EC(void) {
    s32 temp_v0;

    temp_v0 = audioHeapAlloc(0x58);
    D_800BB304 = temp_v0;
    osCreateMesgQueue(temp_v0 + 8, temp_v0 + 0x20, 4);
    osCreateMesgQueue(D_800BB304 + 0x30, D_800BB304 + 0x48, 4);
    osScAddClient(D_800BB300, D_800BB304, D_800BB304 + 8);
}

