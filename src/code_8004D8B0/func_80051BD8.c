#include "common_local_source_940597839188.h"

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} Sub2;

typedef struct {
    u8 pad0[0x54];
    Sub2 *unk54;
} Sub1;

typedef struct {
    u8 pad0[4];
    Sub1 *unk4;
} Inner;

typedef struct {
    u8 pad0[0x24];
    Inner *unk24;
} Entry;

void func_80044F70(s32 *, s32 *);
s32 func_80048D54(void *, s32, s32, s32 *, s32 *);
s32 func_80049F54(void *, s32, s32, s32, f32);
s32 func_8004A788(Entry *, s32, s32, s32);
s32 func_800515D0(void);
extern s32 D_800B4AC0;
extern u8 D_800B4AC4;
extern void *D_800B4C70;
extern void *D_800B4C74;
extern Entry *D_800B4C78[];

void func_80051BD8(void) {
    s32 x, y;
    s32 wx, wy;
    Sub1 *s;

    if (D_800B4AC4 == 0 && D_800B4AC0 != -1) {
        s = D_800B4C78[D_800B4AC0]->unk24->unk4;
        func_80044F70(&x, &y);
        func_80048D54(D_800B4C70, x, y, &wx, &wy);
        func_8004A788(D_800B4C78[D_800B4AC0], wx, wy, 0);
        if (s->unk54 != NULL && (
            func_80049F54(D_800B4C74, wx, wy, 0xA, 91.44f) ||
            func_80049F54(D_800B4C74, wx, wy, 0xB, 91.44f) ||
            func_80049F54(D_800B4C74, wx, wy, 0xC, 91.44f))) {
            s->unk54->unk14 = 0x18;
        }
        func_800515D0();
    }
}
