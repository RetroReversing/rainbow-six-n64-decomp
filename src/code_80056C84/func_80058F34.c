#include "common_local_source_940597839292.h"

typedef struct {
    u8 pad0[0x38];
    f32 ulx;
    f32 uly;
    u8 pad40[4];
    f32 lrx;
    f32 lry;
} Rect;

typedef struct {
    u8 active;
    u8 pad01[3];
    f32 ratio;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    u8 r0;
    u8 g0;
    u8 b0;
    u8 a0;
    u8 r1;
    u8 g1;
    u8 b1;
    u8 a1;
    u8 br;
    u8 bg;
    u8 bb;
    u8 ba;
    u8 tr;
    u8 tg;
    u8 tb;
    u8 ta;
    s32 font;
    s32 textId;
} Bar;

void func_80013C30(Rect *);
void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C74C(s32, s32, s32, s32);
void func_8001C7BC(u8);
void func_8001C7D4(u8, u8, u8);
void func_8001C884(s32);
void func_8001D44C(s32, f32 *, f32 *);
void func_80054420(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800545F0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_80062590(s32);

extern Bar D_800B4EB0[];
extern Rect *D_800BDAF8[];
extern s16 D_800C1F14;

void func_80058F34(f32 arg0) {
    s32 i;
    f32 cx;
    f32 cy;
    f32 outX;
    f32 outY;
    f32 half;

    outX = 0.0f;
    outY = 0.0f;
    half = 0.0f;
    if (arg0 != 0.0f) {
        for (i = 0; i < D_800C1F14; i++) {
            if (D_800B4EB0[i].active) {
                func_80013C30(D_800BDAF8[i]);
                func_800545F0(
                    D_800B4EB0[i].x,
                    D_800B4EB0[i].y,
                    (s32)(D_800B4EB0[i].w * D_800B4EB0[i].ratio),
                    D_800B4EB0[i].h,
                    D_800B4EB0[i].r0,
                    D_800B4EB0[i].g0,
                    D_800B4EB0[i].b0,
                    (s32)(D_800B4EB0[i].a0 * arg0),
                    D_800B4EB0[i].r1,
                    D_800B4EB0[i].g1,
                    D_800B4EB0[i].b1,
                    (s32)(D_800B4EB0[i].a1 * arg0)
                );
                func_80054420(
                    D_800B4EB0[i].x,
                    D_800B4EB0[i].y - 1,
                    D_800B4EB0[i].w,
                    D_800B4EB0[i].h + 2,
                    1,
                    D_800B4EB0[i].br,
                    D_800B4EB0[i].bg,
                    D_800B4EB0[i].bb,
                    (s32)(D_800B4EB0[i].ba * arg0)
                );
                cx = D_800B4EB0[i].x + (D_800B4EB0[i].w / 2);
                cy = D_800B4EB0[i].y + D_800B4EB0[i].h + 0xA;
                func_8001C1CC(D_800B4EB0[i].font);
                func_8001C74C(
                    (s32)D_800BDAF8[i]->ulx,
                    (s32)D_800BDAF8[i]->uly,
                    (s32)D_800BDAF8[i]->lrx,
                    (s32)D_800BDAF8[i]->lry
                );
                func_8001C7D4(D_800B4EB0[i].tr, D_800B4EB0[i].tg, D_800B4EB0[i].tb);
                func_8001C7BC((u8)(D_800B4EB0[i].ta * arg0));
                func_8001C334();
                func_8001C6C8(cx, cy);
                func_8001D44C(func_80062590(D_800B4EB0[i].textId), &outX, &outY);
                half = (outX - cx) / 2.0f;
                func_8001C6C8(cx - half, cy);
                func_8001C884(func_80062590(D_800B4EB0[i].textId));
            }
        }
    }
}
