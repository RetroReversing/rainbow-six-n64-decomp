#include "common_local_source_940597838688.h"

typedef struct {
    s32 w[3];
} Vec3i;

typedef struct {
    s32 w[0x190 / 4];
} Block190;

typedef struct {
    s32 w[2];
} Vec2i;

typedef struct {
    s32 w[4];
} Vec4i;

typedef struct {
    s32 w[0x180 / 4];
} Block180;

typedef struct {
    s32 w[0x140 / 4];
} Block140;



typedef struct {
    u8 pad0[0x128];
    Block190 b128;
    Vec2i f2B8;
    s32 f2C0;
    s32 f2C4;
    s32 f2C8;
    s32 f2CC;
    s32 f2D0;
    Block180 b2D4;
    Block140 b454;
    Block140 b594;
    Vec4i f6D4;
    u8 pad6E4[0x10];
    s32 f6F4;
    u8 pad6F8[0x40];
    s32 f738;
    u8 pad73C[0x1E8];
    f32 f924;
    f32 f928;
    f32 f92C;
    f32 f930;
    s32 f934;
    s32 f938;
    s32 f93C;
    Vec3i f940;
    Vec3i f94C;
} Actor;

s32 func_80031D58(Actor *, s32);
void func_80031E9C();
void func_8003BD70(Actor *, Actor *);

extern Vec3i D_8008AD80;

void func_80035BE8(Actor *arg0, Actor *arg1) {
    Vec3i sp10 = D_8008AD80;
    s32 tmp;

    func_80031E9C(arg0);
    func_80031E9C(arg1);
    if (func_80031D58(arg1, 0x1B) != 0) {
        arg1->b128 = arg0->b128;
        arg1->f2B8 = arg0->f2B8;
        arg1->f2C8 = arg0->f2C8;
        arg1->f2CC = 0;
        arg1->f2D0 = arg0->f2D0;
        arg1->f6F4 = arg0->f6F4;
        arg1->b2D4 = arg0->b2D4;
        arg1->b454 = arg0->b454;
        arg1->b594 = arg0->b594;
        arg1->f6D4 = arg0->f6D4;
        func_8003BD70(arg0, arg1);
    } else {
        arg1->b128 = arg0->b128;
        arg1->f2B8 = arg0->f2B8;
        arg1->f2C8 = arg0->f2C8;
        arg1->f2C0 = 0;
        arg1->f2CC = 0;
        arg1->f2D0 = arg0->f2D0;
        arg1->f6F4 = arg0->f6F4;
        arg1->b2D4 = arg0->b2D4;
        arg1->b454 = arg0->b454;
        arg1->b594 = arg0->b594;
        arg1->f6D4 = arg0->f6D4;
    }
    tmp = arg1->f738;
    arg1->f738 = arg0->f738;
    arg0->f738 = tmp;
    arg1->f924 = arg0->f924;
    arg1->f928 = arg0->f928;
    arg1->f92C = arg0->f92C;
    arg1->f930 = arg0->f930;
    arg1->f934 = arg0->f934;
    arg1->f938 = arg0->f938;
    arg1->f93C = arg0->f93C;
    arg1->f940 = arg0->f940;
    arg1->f94C = arg0->f94C;
}
