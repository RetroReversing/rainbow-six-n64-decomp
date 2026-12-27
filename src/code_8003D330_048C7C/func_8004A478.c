#include "common_local_source_940597839071.h"

typedef struct {
    u8 pad0[0x28];
    s32 unk28;
} Sub28;

typedef struct {
    u8 pad0[0x4];
    s32 unk4;
} Sub28B;

typedef struct {
    u8 pad0[0x28];
    Sub28B *unk28;
} Sub54;

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    Sub28 *unk28;
} Arg0;

typedef struct {
    u8 pad0[0x54];
    Sub54 *unk54;
} Arg1;

typedef struct {
    u8 pad0[0x2];
    s16 unk2;
} Arg2;

typedef struct {
    f32 x, y, z, w;
} Vec4;

void func_80048F98(Sub28 *);
void func_80048FBC(Sub28 *);
void func_8004A364(void *, void *, void *, f32);
s32 func_80048E3C(Sub28 *, Sub54 *, s32);
s32 func_8004A164(Sub54 *, s16);
void *func_8004A238(Sub54 *);
s32 func_8005881C(s32, void *, s16, s16, s32, s32);

void func_8004A478(Arg0 *arg0, Arg1 *arg1, Arg2 *arg2, s16 *arg3) {
    Vec4 sp18;
    Vec4 sp28;
    s32 v;
    void *p;
    v = func_8004A164(arg1->unk54, arg2->unk2);
    if (v != 0) {
        switch (v) {
        case 0x10:
        case 0x30:
            func_80048F98(arg0->unk28);
            break;
        case 0x20:
        case 0x40:
            func_80048FBC(arg0->unk28);
            break;
        }
        if (v == 0x30 || v == 0x40) {
            p = func_8004A238(arg1->unk54);
            func_8005881C(arg0->unk24, arg1->unk54, *arg3, arg2->unk2, 0, 0x1B);
            func_8004A364(p, &sp18, &sp28, 152.4f);
            if (v == 0x30) {
                func_8005881C(arg0->unk24, &sp18, *arg3, arg2->unk2, 2, 1);
            } else {
                func_8005881C(arg0->unk24, &sp28, *arg3, arg2->unk2, 2, 1);
            }
            arg1->unk54->unk28->unk4 = arg0->unk28->unk28;
        } else {
            arg1->unk54->unk28->unk4 |= arg0->unk28->unk28;
        }
    }
    func_80048E3C(arg0->unk28, arg1->unk54, 0);
}
