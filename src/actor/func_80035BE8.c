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

s32 isActorAction(Actor *, s32);
void nullActorHook();
void copyActorStateMapped(Actor *, Actor *);

extern Vec3i D_8008AD80;

/* Copies the state of actor from into actor to, swapping the shared path pointer back into from, and clears the per-action counters that do not carry over. */ void transferActorState(Actor *from, Actor *to) {
    Vec3i defaultVec = D_8008AD80;
    s32 swapTmp;

    nullActorHook(from);
    nullActorHook(to);
    if (isActorAction(to, 0x1B) != 0) {
        to->b128 = from->b128;
        to->f2B8 = from->f2B8;
        to->f2C8 = from->f2C8;
        to->f2CC = 0;
        to->f2D0 = from->f2D0;
        to->f6F4 = from->f6F4;
        to->b2D4 = from->b2D4;
        to->b454 = from->b454;
        to->b594 = from->b594;
        to->f6D4 = from->f6D4;
        copyActorStateMapped(from, to);
    } else {
        to->b128 = from->b128;
        to->f2B8 = from->f2B8;
        to->f2C8 = from->f2C8;
        to->f2C0 = 0;
        to->f2CC = 0;
        to->f2D0 = from->f2D0;
        to->f6F4 = from->f6F4;
        to->b2D4 = from->b2D4;
        to->b454 = from->b454;
        to->b594 = from->b594;
        to->f6D4 = from->f6D4;
    }
    swapTmp = to->f738;
    to->f738 = from->f738;
    from->f738 = swapTmp;
    to->f924 = from->f924;
    to->f928 = from->f928;
    to->f92C = from->f92C;
    to->f930 = from->f930;
    to->f934 = from->f934;
    to->f938 = from->f938;
    to->f93C = from->f93C;
    to->f940 = from->f940;
    to->f94C = from->f94C;
}
