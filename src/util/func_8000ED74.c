#include "common.h"

/* identical to func_800A6C74 in Lode Runner 3D (matched), with its names changed by decompdecomp */
/* identical to func_80043608 in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80041518 in Donald Duck Goin' Qu (matched), with its names changed by decompdecomp */
/* identical to func_80042838 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041F6C_overlay_001 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070768 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005170 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to vec3Length in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { f32 x; f32 y; f32 z; } Vec3T;
f32 sqrtf(f32);

/**
 * Returns the length of a 3D float vector.
 */
f32 vec3fLength(Vec3T *vec) {
    return sqrtf(vec->x * vec->x + vec->y * vec->y + vec->z * vec->z);
}
