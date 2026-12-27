#include "common.h"

/* identical to func_8006FD6C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8D0_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E074 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E16C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to readSeqChannelFlag in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CEE0 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DEBC in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035FDC in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C3D0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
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

/* Reads one flag byte from the sequence stream into the channel; if set, seeds the channel's float field at +0x50 from +0x2C. Returns the advanced stream pointer. */ void *readSeqChannelFlag(void *channel, u8 *stream) {
    u8 flag;

    flag = *stream++;
    M2C_FIELD(channel, u8 *, 0xB8) = flag;
    if (flag != 0) {
        M2C_FIELD(channel, f32 *, 0x50) = (f32) M2C_FIELD(channel, f32 *, 0x2C);
    }
    return stream;
}
