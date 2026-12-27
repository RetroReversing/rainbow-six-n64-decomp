#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x1C];
    f32 m[16];
} Item;

void func_8001BA10(s32 *arg0, Item *arg1) {
    s32 i;

    if (arg0 != NULL) {
        for (i = 0; i < *arg0; i++) {
            arg1[i].m[0] = 1.0f;
            arg1[i].m[1] = 0.0f;
            arg1[i].m[2] = 0.0f;
            arg1[i].m[3] = 0.0f;
            arg1[i].m[4] = 0.0f;
            arg1[i].m[5] = 1.0f;
            arg1[i].m[6] = 0.0f;
            arg1[i].m[7] = 0.0f;
            arg1[i].m[8] = 0.0f;
            arg1[i].m[9] = 0.0f;
            arg1[i].m[10] = 1.0f;
            arg1[i].m[11] = 0.0f;
            arg1[i].m[12] = 0.0f;
            arg1[i].m[13] = 0.0f;
            arg1[i].m[14] = 0.0f;
            arg1[i].m[15] = 1.0f;
        }
    }
}

