#include "common.h"

/* identical to func_8007618C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023DCC in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006977C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019F0C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E86C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018DD6C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800201EC in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800807AC in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B01C4 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005BCC in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK clearAudioHandle();                            /* extern */
extern s32 gAudioOpen;

/* Closes the audio system if it is open: calls the teardown helper clearAudioHandle and clears gAudioOpen. */ void alClose(void) {
    if (gAudioOpen != 0) {
        clearAudioHandle();
        gAudioOpen = 0;
    }
}
