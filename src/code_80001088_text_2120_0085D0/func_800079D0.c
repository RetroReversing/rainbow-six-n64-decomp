#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
void *allocEffect(s32);
extern s32 D_800894C4;
extern s32 particleStep;
extern s32 func_80007C70;

typedef struct {
    s16 m0;
    char pad2[0x2];
    void *m4;
    void *m8;
    char padC[0x8];
    s32 m14;
    f32 m18;
    u8 m1C;
    u8 m1D;
    u8 m1E;
    u8 m1F;
    char pad20[0x14];
    s32 m34;
} Rec_func_800079D0;

void *func_800079D0(void) {
    void *temp_v0;
    s32 temp_val;

    temp_v0 = allocEffect(3);
    if (temp_v0 != NULL) {
        temp_val = D_800894C4;
        (((Rec_func_800079D0 *) temp_v0)->m4) = &particleStep;
        (((Rec_func_800079D0 *) temp_v0)->m8) = &func_80007C70;
        (((Rec_func_800079D0 *) temp_v0)->m0) = 0x3F;
        (((Rec_func_800079D0 *) temp_v0)->m34) = 0;
        (((Rec_func_800079D0 *) temp_v0)->m1C) = 0xFF;
        (((Rec_func_800079D0 *) temp_v0)->m1D) = 0xFF;
        (((Rec_func_800079D0 *) temp_v0)->m1E) = 0xFF;
        (((Rec_func_800079D0 *) temp_v0)->m1F) = 0xFF;
        (((Rec_func_800079D0 *) temp_v0)->m14) = temp_val;
        (((Rec_func_800079D0 *) temp_v0)->m18) = 0.25f;
    }
    return temp_v0;
}

