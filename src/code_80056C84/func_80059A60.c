#include "common_local_source_940597839295.h"

typedef struct {
    u8 pad0[0x38];
    f32 ulx;
    f32 uly;
    u8 pad40[4];
    f32 lrx;
    f32 lry;
} Rect;

typedef struct {
    u8 pad0[0x40];
    u8 id;
} SubObj;

typedef struct {
    u8 id;
    u8 pad1[7];
    SubObj *sub;
} Slot;

typedef struct {
    u8 pad0[0x8EC];
    Slot slots[4];
    s32 curSlot;
} Inner;

typedef struct {
    u8 pad0[0x1A4];
    Inner *inner;
} Holder;

typedef struct {
    u8 pad0[0x258E0];
    f32 timers[100];
    u8 pad25A70[0x8A58];
    Rect *rects[100];
    u8 pad2E658[0x428E];
    s16 colors[100];
    u8 pad329AE[0xD2];
    Holder *holders[16];
} GameData;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 pad;
} RGB;

void func_80005448(void);
void func_800061F0(s32, s32, f32, f32, f32, f32, s32, u8 *);
void func_80013C30(Rect *);
void func_80014F64(void *, s32);
void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C74C(s32, s32, s32, s32);
void func_8001C7BC(u8);
void func_8001C7D4(s32, s32, s32);
void func_8001C884(char *);
f32 func_80053C94(f32 *, f32, f32);
void func_8005459C(s32, s32, s32, s32, s32, s32, s32, s32);
char *func_80062590(s32);
char *strcpy(char *, const char *);

extern s32 D_80084C20;
extern u8 D_80084FB0[];
extern u8 D_80084FF0[4];
extern RGB D_80084FF4[];
extern s32 *D_80085A14[];
extern s32 *D_80085A44[];
extern s32 D_80089948;
extern GameData gRenderState;

void func_80059A60(s32 arg0, f32 arg1) {
    char buf[0x20];
    Rect *rect;
    Inner *inner;
    Slot *slot;
    s32 color;
    f32 *timer;
    f32 t;
    s32 *strId;
    s32 y;
    s32 x;

    rect = gRenderState.rects[arg0];
    inner = gRenderState.holders[arg0]->inner;
    color = gRenderState.colors[arg0];
    func_80013C30(rect);
    timer = &gRenderState.timers[arg0];
    if (*timer == 0.0f) {
        return;
    }
    t = func_80053C94(timer, 4.0f, 4.5f);
    if (t == 1.0) {
        *timer = 0.0f;
        return;
    }
    slot = &inner->slots[inner->curSlot];
    if (slot->sub != NULL) {
        strcpy(buf, func_80062590(*D_80085A14[slot->sub->id]));
    } else {
        strcpy(buf, func_80062590(*D_80085A44[slot->id]));
    }
    x = (s32)(rect->ulx + (rect->lrx - rect->ulx) / 2.0f);
    y = (s32)rect->lry;
    y = (s32)(y - (1.0 - t) * 11.0);
    x -= 0x73;
    func_80005448();
    D_80084FF0[3] = arg1 * 192.0f;
    func_80014F64(D_80084FB0, 1);
    func_800061F0(D_80089948 + 4, D_80089948 + 6, x, y - 0xA, 1.0f, 1.0f, 0, D_80084FF0);
    x += 9;
    y -= 4;
    func_8005459C(x, y, 0x7A, 0xD, D_80084FF4[color].r >> 1, D_80084FF4[color].g >> 1, D_80084FF4[color].b >> 1, arg1 * 255.0f);
    x += 5;
    func_8001C1CC(D_80084C20);
    func_8001C74C((s32)rect->ulx, (s32)rect->uly, (s32)rect->lrx, (s32)rect->lry);
    y += 9;
    func_8001C7D4(0, 0, 0);
    func_8001C7BC(arg1 * 255.0f);
    func_8001C334();
    func_8001C6C8(x, y);
    func_8001C884(buf);
}
