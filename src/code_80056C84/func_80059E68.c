#include "common_local_source_940597839296.h"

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
    u8 pad1[2];
    u8 count;
    u8 pad4[4];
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
    u8 pad0[0x2E4C8];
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
void func_80005D44(s32, f32, f32, f32, f32, u8 *);
void func_80013C30(Rect *);
void func_80014F64(void *, s32);
void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C74C(s32, s32, s32, s32);
void func_8001C7BC(u8);
void func_8001C7D4(u8, u8, u8);
void func_8001C884(char *);
u8 *func_80021F50(s32);
s32 func_80039DB0(SubObj *);
void func_80054420(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 sprintf(char *, const char *, ...);

extern s32 D_80084C24;
extern u8 D_80084FB0[];
extern u8 D_80084FF0[4];
extern RGB D_80084FF4[];
extern s32 D_80089940;
extern s32 D_80089944;
extern char D_8008EBD8[];
extern Rect *D_800BDAF8[];
extern s16 D_800C1F16[];
extern Holder *D_800C20B0[];

void func_80059E68(s32 arg0, f32 arg1) {
    char buf[0x8];
    Rect *rect;
    Inner *inner;
    union { Slot * pointer; s32 value; } __repair_phase_storage;
    s32 color;
    u8 *base;
    s32 spr;
    s32 count;
    u8 w;
    u8 h;
    
    s32 x;

    inner = D_800C20B0[arg0]->inner;
    color = D_800C1F16[arg0];
    rect = D_800BDAF8[arg0];
    if (inner != NULL) {
        func_80013C30(rect);
        __repair_phase_storage.pointer = &inner->slots[inner->curSlot];
        if (__repair_phase_storage.pointer->sub != NULL) {
            s32 b = D_80089940;
            u8 *p;
            p = func_80021F50(b);
            count = func_80039DB0(__repair_phase_storage.pointer->sub) & 0xFF;
            p += __repair_phase_storage.pointer->sub->id * 8;
            w = p[0xE];
            h = p[0xF];
            spr = b + __repair_phase_storage.pointer->sub->id;
        } else {
            s32 b = D_80089944;
            u8 *info;
            base = func_80021F50(b);
            count = __repair_phase_storage.pointer->count;
            spr = b + __repair_phase_storage.pointer->id;
            info = base + __repair_phase_storage.pointer->id * 8;
            w = info[0xE];
            h = info[0xF];
        }
        sprintf(buf, D_8008EBD8, count);
        x = (s32)(rect->ulx + (rect->lrx - rect->ulx) / 2.0f);
        __repair_phase_storage.value = (s32)rect->lry;
        __repair_phase_storage.value -= 0xF;
        x += 0x14;
        func_80005448();
        func_80014F64(D_80084FB0, 1);
        func_80005D44(spr, x, __repair_phase_storage.value, 1.0f, 1.0f, D_80084FF0);
        func_80054420(x, __repair_phase_storage.value, w - 3, h, 1, D_80084FF4[color].r >> 1, D_80084FF4[color].g >> 1, D_80084FF4[color].b >> 1, arg1 * 255.0f);
        x += 0x3E;
        func_8001C1CC(D_80084C24);
        func_8001C74C((s32)rect->ulx, (s32)rect->uly, (s32)rect->lrx, (s32)rect->lry);
        __repair_phase_storage.value += 0xC;
        func_8001C7D4(0, 0, 0);
        func_8001C7BC(0xFF);
        func_8001C334();
        func_8001C6C8(x + 2, __repair_phase_storage.value + 2);
        func_8001C884(buf);
        func_8001C7D4(0xFF, 0xFF, 0xFF);
        func_8001C7BC(arg1 * 192.0f);
        func_8001C334();
        func_8001C6C8(x, __repair_phase_storage.value);
        func_8001C884(buf);
    }
}
