#include "common_local_source_940597838053.h"

typedef struct {
    char *label;
    s32 *val;
    s32 min;
    s32 max;
} MenuItem;

void func_8001C1CC(s32);
void func_8001C6C8(f32, f32);
void func_8001C808(f32, f32);
void func_8001C884(char *);
s32 sprintf(char *, const char *, ...);
extern s32 D_8007C724;
extern s32 D_8007E5B4;
extern char D_80087658[];
extern char D_80087664[];
typedef struct {
    u16 held;
    u16 pad2[3];
    u16 pressed;
} Pad;

typedef struct {
    u8 pad0[0x3108];
    Pad *pad;
} GfxCtx;

extern GfxCtx D_800E2FB0;
extern int D_80091680;


void func_800118A0(MenuItem *arg0) {
    char sp10[0x80];
    s32 step;
    s32 count;
    MenuItem *cur;

    func_8001C1CC(D_8007E5B4);
    func_8001C808(1.0f, 1.0f);
    count = 0;
    cur = arg0;
    func_8001C6C8(32.0f, 32.0f);
    while (1) {
        s32 *val = cur->val;
        if (val == NULL) {
            break;
        }
        if (count == D_8007C724) {
            sprintf(sp10, D_80087658, cur->label, *val);
        } else {
            sprintf(sp10, D_80087664, cur->label, *val);
        }
        cur++;
        func_8001C884(sp10);
        count++;
    }
    count--;
    if (D_800E2FB0.pad->held & 0x10) {
        step = (arg0[D_8007C724].max - arg0[D_8007C724].min) / 100;
    } else {
        step = 1;
    }
    if (D_800E2FB0.pad->held & 0x300) {
        D_80091680++;
    } else {
        D_80091680 = 0;
    }
    if (D_800E2FB0.pad->pressed & 0x800) {
        D_8007C724--;
    }
    if (D_800E2FB0.pad->pressed & 0x400) {
        D_8007C724++;
    }
    if (D_8007C724 > count) {
        D_8007C724 = count;
    }
    if (D_8007C724 < 0) {
        D_8007C724 = 0;
    }
    if ((D_800E2FB0.pad->pressed & 0x200) || ((D_800E2FB0.pad->held & 0x200) && (D_80091680 >= 16))) {
        *arg0[D_8007C724].val -= step;
    }
    if ((D_800E2FB0.pad->pressed & 0x100) || ((D_800E2FB0.pad->held & 0x100) && (D_80091680 >= 16))) {
        *arg0[D_8007C724].val += step;
    }
    if (*arg0[D_8007C724].val > arg0[D_8007C724].max) {
        *arg0[D_8007C724].val = arg0[D_8007C724].max;
    }
    if (*arg0[D_8007C724].val < arg0[D_8007C724].min) {
        *arg0[D_8007C724].val = arg0[D_8007C724].min;
    }
}
