#include "common.h"

/* identical to func_80098240_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046FA0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020850 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BAF90 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800706F0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D6170 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800935E0 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016E040 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800309C0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082490 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9D80 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800762B0 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080020 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A0E0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osAssertFail(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 siStatusBusy();                                /* extern */
extern M2C_UNK D_8008F320;
extern M2C_UNK D_8008F324;
extern M2C_UNK D_A0000000;

/* Reads one word from a PIF address into *dst, asserting alignment and dst; returns -1 if SI is busy, else 0. */ s32 siReadWordChecked(s32 pifAddr, s32 *dst) {
    

    if (pifAddr & 3) {
        osAssertFail(&D_8008F320, &D_8008F324, 0x33);
    }
    if (dst == NULL) {
        osAssertFail(&D_8008F320, &D_8008F324, 0x34);
    }
    if (siStatusBusy() != 0) {
        return -1;
    }
    *dst = *(s32 *)(pifAddr | 0xA0000000);
    return 0;
}
