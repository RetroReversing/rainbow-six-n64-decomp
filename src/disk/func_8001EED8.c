#include "common_local_source_940597838338.h"

/* adapted from similar verified C in func_8001A5F4 in TOP GEAR RALLY 2 (matched), with its names changed by decompdecomp */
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

u32 readPakEntry(s32 *); /* matched callee */
s32 osPfsInitPak(void *, void *, int); /* matched callee */
s32 pfsInitPak(void *, void *, int); /* matched callee */
extern M2C_UNK gPakMesgQueue;
extern M2C_UNK D_800BA1D8;

/* Sets up the controller pak in a slot (0x90-byte records): returns error 0x12D for a bad slot, records error 0x12E if the pak file system will not init, and otherwise returns whether the slot's status is 0xA (ready). */ /* Sets up the controller pak in a slot (0x90 bytes each): returns FALSE for a bad slot, records error 0x12E if the pak file system will not init, and reports whether the slot's status is 0xA (ready). */ s32 setupPakSlot(s32 slot) {
    s32 *pfs;
    void *ctrl;

    if (slot < 0) {
        return 0x12D;
    }
    ctrl = (slot * 0x90) + ((char *)&D_800BA1D8 + 0x3930);
    pfs = ctrl + 4;
    if (pfsInitPak(&gPakMesgQueue, pfs, slot) != 0) {
        M2C_FIELD(ctrl, s32 *, 0x6C) = 0x12E;
    } else {
        readPakEntry(pfs);
    }
    osPfsInitPak(&gPakMesgQueue, ctrl + 4, slot);
    return M2C_FIELD(ctrl, s32 *, 0x6C) == 0xA;
}
