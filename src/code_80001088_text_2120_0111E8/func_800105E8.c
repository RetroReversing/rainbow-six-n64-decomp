#include "common_local_source_940597838037.h"

void func_80012B0C(f32, f32 *, f32 *);

typedef struct {
    f32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    f32 m14;
    f32 m18;
    s32 m1C;
    s32 m20;
    f32 m24;
    f32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    f32 m3C;
} Rec;

void func_800105E8(void *arg0, f32 arg1) {
    f32 sp10;
    f32 sp14;
    f32 a;
    f32 b;

    func_80012B0C(arg1, &sp10, &sp14);
    ((Rec *) arg0)->m0 = 1.0f;
    b = sp14;
    a = sp10;
    ((Rec *) arg0)->m10 = 0;
    ((Rec *) arg0)->m20 = 0;
    ((Rec *) arg0)->m30 = 0;
    ((Rec *) arg0)->m4 = 0;
    ((Rec *) arg0)->m34 = 0;
    ((Rec *) arg0)->m8 = 0;
    ((Rec *) arg0)->m38 = 0;
    ((Rec *) arg0)->mC = 0;
    ((Rec *) arg0)->m1C = 0;
    ((Rec *) arg0)->m2C = 0;
    ((Rec *) arg0)->m18 = a;
    ((Rec *) arg0)->m14 = b;
    ((Rec *) arg0)->m28 = b;
    ((Rec *) arg0)->m3C = 1.0f;
    ((Rec *) arg0)->m24 = (f32) -a;
}
