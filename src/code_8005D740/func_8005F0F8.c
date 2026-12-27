#include "common_local_source_940597839326.h"

typedef struct {
    u8 pad0[8];
    u16 min;
    s16 max;
    u16 step;
    u8 padE[2];
    s16 *val;
    u8 pad14[2];
    u8 sound;
    u8 pad17;
    u8 wrap;
} Slider;

typedef struct Menu {
    u8 pad0[4];
    u8 ok;
    u8 cancel;
    u8 other;
    u8 pad7;
    u16 okMask;
    u16 cancelMask;
    u16 otherMask;
    u16 upMask;
    u16 downMask;
    u16 leftMask;
    u16 rightMask;
    u8 pad16;
    u8 pad17;
    Slider **items;
    s16 sel;
    u8 pad1E[0xF];
    u8 done;
    u8 pad2E[2];
    struct Menu *next;
} Menu;

typedef struct {
    u16 held;
    u8 pad2[4];
    u16 held2;
    u16 pressed;
    u16 pressed2;
} Pad;

typedef struct {
    s32 stride;
    u8 pad4[4];
    u8 *buf;
    s32 w;
    u8 pad10[4];
    s32 h;
    u8 pad18[0x10];
    s32 idx;
} FbInfo;

extern void func_80029190(s32);
extern void func_8001D850(s32);
extern void func_8001D628(u16 *, s32, s32);
extern void func_8001E5F0(void);
extern s32 func_8000CC60(s32);
extern void func_8005A490(Menu *);
extern void func_8005A4E0(Menu *);
extern void func_8005A520(Slider *, u8);
extern void func_8005A5C4(Slider *, u8);
extern void func_8005F3D4(Menu *);

extern Menu *D_80085010;
extern s32 D_80085014;
extern s16 D_800C1F14;
extern FbInfo D_800CCE4C;
extern Pad *D_800E60B0[4];

u8 func_8005F0F8(Menu *menu, s32 player) {
    u16 pressed;
    u16 held;
    s32 i;
    Slider *item;

    func_80029190(1);
    do {
        func_8005F3D4(menu);
        func_8001E5F0();
        D_80085010 = menu;
        D_80085014 = player;
        if (menu->pad16 != 0) {
            func_8000CC60(0x87);
        }
        while (!menu->done) {
            func_8001D850(1);
            if (D_800E60B0[3]->pressed & 0x8000) {
                func_8001D628((u16 *)(D_800CCE4C.buf + D_800CCE4C.idx * D_800CCE4C.stride), D_800CCE4C.w, D_800CCE4C.h);
            }
            if (player == -1) {
                held = 0;
                pressed = 0;
                for (i = 0; i < D_800C1F14; i++) {
                    pressed |= D_800E60B0[i]->pressed | D_800E60B0[i]->pressed2;
                    held |= D_800E60B0[i]->held | D_800E60B0[i]->held2;
                }
            } else {
                pressed = D_800E60B0[player]->pressed | D_800E60B0[player]->pressed2;
                held = D_800E60B0[player]->held | D_800E60B0[player]->held2;
            }
            if (pressed & menu->okMask) {
                menu->ok = 1;
            } else if (pressed & menu->cancelMask) {
                menu->cancel = 1;
            } else if (pressed & menu->upMask) {
                func_8005A4E0(menu);
            } else if (pressed & menu->downMask) {
                func_8005A490(menu);
            } else if (menu->leftMask & (pressed | held)) {
                item = menu->items[menu->sel];
                if (item->val != NULL && (!item->wrap || (pressed & menu->leftMask))) {
                    func_8005A5C4(item, 1);
                }
            } else if (menu->rightMask & (pressed | held)) {
                item = menu->items[menu->sel];
                if (item->val != NULL && (!item->wrap || (pressed & menu->rightMask))) {
                    func_8005A520(item, 1);
                }
            } else if (pressed) {
                menu->other = 1;
                menu->otherMask = pressed;
            }
        }
        func_8001E5F0();
        D_80085010 = NULL;
        D_80085014 = -1;
        if (menu->next != NULL) {
            menu = menu->next;
        } else {
            break;
        }
    } while (1);
    return menu->cancel;
}
