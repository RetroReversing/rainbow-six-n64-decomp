#include "common.h"

/* identical to func_8009C2C0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047030 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024F70 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BB020 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070780 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D6200_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E7570 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093670 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8016E0F0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80030A50 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082520 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A9E30 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076340 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800800D0 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A170 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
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
extern M2C_UNK D_8008F330;
extern M2C_UNK D_8008F334;
extern M2C_UNK D_A0000000;

/* Writes one word to a physical address through the serial interface. Returns -1 without writing if the interface is busy, otherwise 0. */ s32 siWriteWordChecked(s32 physAddr, s32 value) {
    if (physAddr & 3) {
        osAssertFail(&D_8008F330, &D_8008F334, 0x34);
    }
    if (siStatusBusy() != 0) {
        return -1;
    }
    *(volatile u32 *)(physAddr | 0xA0000000U) = value;
    return 0;
}
