#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
void *allocEffect(s32);
extern s32 D_800894CC;
extern s32 func_8000914C;
extern s32 func_80009190;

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
} Rec_func_800090D0_temp_v0;

void *func_800090D0(void) {
    void *temp_v0;
    s32 temp_val;

    temp_v0 = allocEffect(3);
    if (temp_v0 != NULL) {
        temp_val = D_800894CC;
        (((Rec_func_800090D0_temp_v0 *) temp_v0)->m4) = &func_8000914C;
        (((Rec_func_800090D0_temp_v0 *) temp_v0)->m8) = &func_80009190;
        (((Rec_func_800090D0_temp_v0 *) temp_v0)->m0) = 0x10;
        (((Rec_func_800090D0_temp_v0 *) temp_v0)->m1C) = 0xFF;
        (((Rec_func_800090D0_temp_v0 *) temp_v0)->m1D) = 0xFF;
        (((Rec_func_800090D0_temp_v0 *) temp_v0)->m1E) = 0xFF;
        (((Rec_func_800090D0_temp_v0 *) temp_v0)->m1F) = 0xFF;
        (((Rec_func_800090D0_temp_v0 *) temp_v0)->m14) = temp_val;
        (((Rec_func_800090D0_temp_v0 *) temp_v0)->m18) = 1.0f;
    }
    return temp_v0;
}

