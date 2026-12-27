#include "common.h"

/* identical to func_800701E0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CD7C_code_8006BD80 in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E4C8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E5C0 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to pushMotionSlot in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D374 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FE34 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098894 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E310 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068120 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C864 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct Unk8008C864 {
    char pad0[0x34];
    s32 u34;
    s32 u38;
    char pad3c[0x70 - 0x3C];
    f32 u70;
    char pad74[0xA2 - 0x74];
    u16 uA2;
    u16 uA4;
    char padA6[0xBC - 0xA6];
    u8 uBC;
    char padBD[0xDB - 0xBD];
    u8 uDB;
    char padDC[4];
    void *uE0[4];
    s32 uF0[4];
    s32 u100[4];
    u16 u110[4];
    u16 u118[4];
    u8 u120[4];
    u8 u124[4];
    f32 u128[4];
} Unk8008C864;

/* Pushes one call frame: reads a count byte and saves it with the stream position and voice state. Returns the advanced stream. */
u8 *pushSeqCallFrame(Unk8008C864 *voice, u8 *stream) {
    u8 depth = voice->uDB;
    voice->u120[depth] = *stream++;
    (&voice->uE0[0])[depth] = stream;
    (&voice->uF0[0])[depth] = voice->u38;
    (&voice->u100[0])[depth] = voice->u34;
    voice->u124[depth] = voice->uBC;
    (&voice->u128[0])[depth] = voice->u70;
    (&voice->u110[0])[depth] = voice->uA2;
    (&voice->u118[0])[depth] = voice->uA4;
    voice->uDB++;
    return stream;
}
