#include "common_local_source_940597837965.h"

typedef struct {
    u16 held;
    u16 pad2[3];
    u16 pressed;
} Pad;

typedef struct {
    s32 count;
    s32 unk4[4];
} AudioBank;

extern void func_8001C6C8(f32, f32);
extern s32 func_80065EC0(s32);
extern void func_8000CAD8(s32);
extern s32 func_8000CD60(s32, s32, s32);
extern void func_8001C884(char *);
extern s32 sprintf(char *, const char *, ...);

extern s32 D_8007C658;
extern s32 D_8007C65C;
extern s32 D_8007C660;
extern char D_80087568[];
extern AudioBank D_800BEFB4[];
extern Pad *D_800E60B0[];

void func_8000D5C4(void) {
    char buf[0x80];
    s32 pad = 0;

    if (D_800E60B0[0]->held & 0x300) {
        D_8007C660++;
    } else {
        D_8007C660 = 0;
    }
    if (D_800E60B0[pad]->pressed & 0x800) {
        D_8007C65C = 0;
        D_8007C658--;
        if (D_8007C658 < 0) {
            D_8007C658 = 3;
        }
    }
    if (D_800E60B0[pad]->pressed & 0x400) {
        D_8007C65C = 0;
        D_8007C658++;
        if (D_8007C658 >= 4) {
            D_8007C658 = 0;
        }
    }
    if (D_8007C660 == 1 || D_8007C660 >= 17) {
        if (D_800E60B0[pad]->held & 0x100) {
            D_8007C65C++;
        }
        if (D_800E60B0[pad]->held & 0x200) {
            D_8007C65C--;
        }
        if (D_8007C65C < 0) {
            D_8007C65C = 0;
        }
        if (D_8007C65C >= D_800BEFB4[D_8007C658].count - 1) {
            D_8007C65C = D_800BEFB4[D_8007C658].count - 1;
        }
    }
    if (D_800E60B0[pad]->pressed & 0x8000) {
        func_8000CD60(D_8007C65C | (D_8007C658 << 12), 0xFF, 0x80);
        while (!func_80065EC0(5)) {
        }
    }
    if (D_800E60B0[pad]->pressed & 0x4000) {
        func_8000CAD8(8);
    }
    func_8001C6C8(48.0f, 32.0f);
    sprintf(buf, D_80087568, D_8007C658, D_8007C65C);
    func_8001C884(buf);
}
