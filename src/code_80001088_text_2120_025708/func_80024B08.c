#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern void *gCurLevel;
extern f64 D_8008A338;

typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_func_80024B08_D_8007E6A0;
typedef struct {
    char pad0[0x1C];
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_80024B08_temp_v1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80024B08_arg1;

void func_80024B08(s32 arg0, void *arg1) {
    void *temp_v1;

    temp_v1 = (((Rec_func_80024B08_D_8007E6A0 *) gCurLevel)->m1C) + (arg0 * 0x60);
    (((Rec_func_80024B08_arg1 *) arg1)->m0) = (f32) (((f64) ((((Rec_func_80024B08_temp_v1 *) temp_v1)->m28) - (((Rec_func_80024B08_temp_v1 *) temp_v1)->m1C)) / D_8008A338) + (f64) (((Rec_func_80024B08_temp_v1 *) temp_v1)->m1C));
    (((Rec_func_80024B08_arg1 *) arg1)->m4) = (f32) (((f64) ((((Rec_func_80024B08_temp_v1 *) temp_v1)->m2C) - (((Rec_func_80024B08_temp_v1 *) temp_v1)->m20)) / D_8008A338) + (f64) (((Rec_func_80024B08_temp_v1 *) temp_v1)->m20));
    (((Rec_func_80024B08_arg1 *) arg1)->m8) = (f32) (((Rec_func_80024B08_temp_v1 *) temp_v1)->m24);
}

