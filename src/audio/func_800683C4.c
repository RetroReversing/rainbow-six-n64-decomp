#include "common.h"

/* identical to func_80004AD0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800533E0 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E93C in PUZZLE LEAGUE N64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094060 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014F34 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089CD0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800746D0 in PPG CHEMICAL X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E8D4 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80083004 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021048 in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A164 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E75A4 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D670 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025A34 in WRESTLEMANIA 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C254 in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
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

/* Sets the flag byte at 0xBA of obj to 1, then returns value unchanged. Called through a table, so the caller is not known. */ s32 setObjByteBAAndReturn(void *obj, s32 value) {
    M2C_FIELD(obj, s8 *, 0xBA) = 1;
    return value;
}
