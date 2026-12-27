#include "common_local_source_940597839364.h"

typedef struct {
    u8 pad0[0xE];
    s16 vol;
} Snd;

typedef struct {
    u8 pad0[0x20];
} Rect;

typedef struct {
    s16 pad0[2];
    s16 f4;    /* 0x350A4 */
    s16 pad6;
    s16 f8;    /* 0x350A8 */
    s16 fA;    /* 0x350AA */
    s16 fC;    /* 0x350AC */
    s16 fE;    /* 0x350AE */
    s16 f10;   /* 0x350B0 */
    s16 f12;   /* 0x350B2 */
    s16 pad14;
    s16 f16;   /* 0x350B6 */
    s16 f18;   /* 0x350B8 */
    s16 f1A;   /* 0x350BA */
    s16 f1C;   /* 0x350BC */
} Cfg;

extern s32 D_8007C640;
extern s32 D_8007C648;
extern s32 D_8007E6A0;
extern s32 D_80083F2C;

extern Rect *D_800BDAF8[2];
extern Snd *D_800BDD4C;
extern s16 D_800C1F14[];
extern s32 D_800C1F7C;
extern s32 D_800C2080;
extern void *D_800C20B0[];
extern s32 D_800C4660;
extern Cfg D_800C46D0;
extern s32 D_800CCE58;
extern s32 D_800CCE60;
extern s32 D_800E6180;
extern s32 D_800E6184;
extern s32 D_800E6188;
extern s32 D_800E618C;
extern s32 D_800E93E4;

extern void func_8000D0C4(s32, s32);
extern void func_8001306C(Rect *);
extern void func_800133C0(Rect *, s32, s32, s32, s32);
extern void func_80013EC4(void);
extern void func_80053D64(void);

void func_800621C0(u8 arg0) {
    s32 i;
    s32 w;
    s32 h;
    s32 hw;
    s32 hh;

    D_8007C648 = (D_800C46D0.fA == 0);
    D_800E93E4 = D_800C46D0.fE;
    D_800C2080 = D_800C46D0.f10;
    D_800C1F7C = D_800C46D0.fC;
    if (D_8007E6A0 != 0) {
        if (D_800BDD4C != NULL) {
            func_8000D0C4(D_800C4660, (D_800BDD4C->vol * D_800C46D0.fE) >> 7);
        }
        if (D_8007C640 != 0) {
            func_8000D0C4(D_8007C640, D_800C2080);
        }
    }
    D_800E6180 = D_800C46D0.f16;
    D_800E6184 = D_800C46D0.f18;
    D_800E6188 = D_800C46D0.f1A;
    D_800E618C = D_800C46D0.f1C;
    func_80013EC4();
    if (!arg0) {
        D_80083F2C = D_800C46D0.f4;
        for (i = 0; i < D_800C1F14[0]; i++) {
            if (D_800C46D0.f8 != 0) {
                (*(s32 *)((u8 *)D_800C20B0[i] + 0x18C)) |= 1;
            } else {
                (*(s32 *)((u8 *)D_800C20B0[i] + 0x18C)) &= ~1;
            }
        }
        if (D_800C1F14[0] >= 2) {
            w = D_800CCE58;
            h = D_800CCE60;
            hw = w / 2;
            hh = h / 2;
            if (D_800C46D0.f12 == 0) {
                func_800133C0(D_800BDAF8[0], 0, 0, w - 1, hh - 1);
                func_800133C0(D_800BDAF8[1], 0, hh, w - 1, h - 1);
            } else {
                func_800133C0(D_800BDAF8[0], 0, 0, hw - 1, h - 1);
                func_800133C0(D_800BDAF8[1], hw, 0, w - 1, h - 1);
            }
            func_8001306C(D_800BDAF8[0]);
            func_8001306C(D_800BDAF8[1]);
        }
        func_80053D64();
    }
}
