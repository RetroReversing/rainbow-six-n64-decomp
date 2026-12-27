#include "common_local_source_940597838260.h"

typedef struct {
    u8 pad0[0x1C];
    f32 m[16];
} Item;

/* Sets each bone's 4x4 matrix to identity, for as many bones as *count says. */ /* Sets each bone's 4x4 matrix to identity, for as many bones as the count at arg0 says. */ void resetBoneMatrices(s32 *count, Item *bones) {
    s32 i;

    if (count != NULL) {
        for (i = 0; i < *count; i++) {
            bones[i].m[0] = 1.0f;
            bones[i].m[1] = 0.0f;
            bones[i].m[2] = 0.0f;
            bones[i].m[3] = 0.0f;
            bones[i].m[4] = 0.0f;
            bones[i].m[5] = 1.0f;
            bones[i].m[6] = 0.0f;
            bones[i].m[7] = 0.0f;
            bones[i].m[8] = 0.0f;
            bones[i].m[9] = 0.0f;
            bones[i].m[10] = 1.0f;
            bones[i].m[11] = 0.0f;
            bones[i].m[12] = 0.0f;
            bones[i].m[13] = 0.0f;
            bones[i].m[14] = 0.0f;
            bones[i].m[15] = 1.0f;
        }
    }
}
