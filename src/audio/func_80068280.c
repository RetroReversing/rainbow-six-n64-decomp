#include "common.h"

/* identical to func_8006FFFC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019E3DC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0B6C in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067F3C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FC50 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800986B0 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readSpinEffectParams in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad_0[0x20];
    f32 f20;
    u8 pad_24[0x92];
    u8 fB6;
    u8 pad_B7[0x1E];
    u8 fD5;
    u8 pad_D6[6];
    f32 fDC;
} Obj8C630;

/**
 * Names the spin effect and stream arguments and replaces the duplicated comment in
 * readSpinEffectParams.
 */
/* Reads two bytes from the script stream: a flag at +0xB6 and a segment count at +0xD5. Sets the rate at +0x20 and the angle step (2*PI / count) at +0xDC, then returns the cursor past the data. */ u8 *readSpinEffectParams(Obj8C630 *spin, u8 *stream) {
    spin->fB6 = *stream++;
    spin->fD5 = *stream++;
    spin->f20 = (f32)*stream / 50.0;
    spin->fDC = 6.2831852 / (f32)spin->fD5;
    return stream + 1;
}
