#include "common.h"

/* identical to func_8002C164 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019C2D4 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CEAB4 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065204 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012D24 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097E34 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034194 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FBF14 in BATTLETANXGA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801871B4 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087E24 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DB84 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800965E4 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065E34 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK func_80067F6C(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80069234(s32);                         /* extern */

void func_80066164(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0);
    switch (temp_v1) {                              /* irregular */
    case 0:
        func_80067F6C(M2C_FIELD(arg0, s32 *, 4), -2, 1);
        return;
    case 1:
        func_80067F6C(M2C_FIELD(arg0, s32 *, 4), -2, 0);
        return;
    case 2:
        func_80069234(M2C_FIELD(arg0, s32 *, 4));
        return;
    }
}
