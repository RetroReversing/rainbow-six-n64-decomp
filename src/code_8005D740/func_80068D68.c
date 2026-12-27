#include "common.h"

/* identical to func_8002EDC8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019EEB8 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067E08 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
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

s32 alHeapDBAlloc();
s32 func_80068EB4();
s32 func_800691AC();
s32 func_800691F0();
s32 func_8006DC90();
extern s32 D_800E85B8;
extern s32 D_800E85BC;
extern s32 D_800E85C0;
extern s32 D_800E85C4;
extern s32 D_800E85C8;
extern s32 D_800E85CC;
extern s32 alFxParamHdl;
extern s32 alFxPull;
extern s32 func_8006E480;

void func_80068D68(void *arg0, void *arg1, s32 arg2) {
    func_8006DC90(arg0, 0, &func_8006E480, 5);
    M2C_FIELD(arg0, s32 **, 4) = &alFxPull;
    M2C_FIELD(arg0, s32 **, 0x28) = &alFxParamHdl;
    D_800E85B8 = alHeapDBAlloc(0, 0, arg2, func_800691AC(), 0x28);
    D_800E85BC = alHeapDBAlloc(0, 0, arg2, func_800691F0(), 2);
    D_800E85C0 = alHeapDBAlloc(0, 0, arg2, 1, 0x34);
    D_800E85C4 = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    D_800E85C8 = alHeapDBAlloc(0, 0, arg2, 1, 0x30);
    D_800E85CC = alHeapDBAlloc(0, 0, arg2, 1, 8);
    func_80068EB4(M2C_FIELD(arg1, s32 *, 0x20));
}
