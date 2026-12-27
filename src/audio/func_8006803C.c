#include "common.h"

/* identical to func_8019E198 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0928 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067CF8 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089CAC in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FA0C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readSeqEnvelope in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x58];
    f32 slope[3];
    s32 stepTicks;
    u8 pad68[0xBF - 0x68];
    u8 divisor;
    u8 level[3];
    u8 padC3[3];
    u8 length[3];
} SeqEnvelope;

/* Reads one envelope's header from the sequence bytes: a divisor, then three (length, level) segments, each with its slope. Returns the byte after the header. */
/* Reads one envelope's header from the sequence bytes: a divisor, then three (length, level) segments, each with its slope. Returns the byte after the header. */ u8 *readSeqEnvelope(SeqEnvelope *envelope, u8 *cursor) {
    u8 segLength;
    s32 level;

    segLength = *cursor++;
    if (segLength == 0) {
        segLength = 1;
    }
    envelope->divisor = segLength;
    envelope->stepTicks = 0x400 / segLength;
    envelope->level[0] = *cursor++;
    segLength = *cursor++;
    envelope->length[0] = segLength;
    level = *cursor++;
    envelope->level[1] = level;
    envelope->slope[0] = (1.0 / (f32)segLength) * (f32)(level - envelope->level[0]);
    segLength = *cursor++;
    envelope->length[1] = segLength;
    level = *cursor++;
    envelope->level[2] = level;
    envelope->slope[1] = (1.0 / (f32)segLength) * (f32)(level - envelope->level[1]);
    segLength = *cursor++;
    envelope->length[2] = segLength;
    envelope->slope[2] = 1.0 / (f32)segLength;
    return cursor;
}
