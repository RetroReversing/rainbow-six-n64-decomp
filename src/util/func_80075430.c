#include "common.h"

/* identical to guNormalize in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F780 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80087490 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #347892351140 in project #81; rechecked locally. */
/* Same-name source lead: guNormalize in V-RALLY-PAL; verified ROM source. Destination verification required. */
f32 sqrtf(f32);

/* Scales the vector (x, y, z) in place to unit length. */
/* Scales the vector (x, y, z) in place to unit length. */ void guNormalize(f32 *x, f32 *y, f32 *z) {
    f32 vx;
    f32 vy;
    f32 vz;
    f32 invLength;

    vx = *x;
    vy = *y;
    vz = *z;
    invLength = 1.0f / sqrtf((vx * vx) + (vy * vy) + (vz * vz));
    *x *= invLength;
    *y *= invLength;
    *z *= invLength;
}
