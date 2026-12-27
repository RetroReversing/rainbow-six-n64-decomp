#include "common_local_source_940597839184.h"

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

typedef struct {
    char pad0[0xA];
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Sub24;

typedef struct {
    char pad0[0xC];
    void *unkC;
    char pad10[0x14];
    Sub24 *unk24;
} Item;

void func_80058398(void *, Color *);
void func_800413C8(void *, s32, s32, s32, s32);
void func_80043A50(void *, void *);
void func_80043ACC(void *, void *);
void func_80049E2C(void *, s32);
void func_8004AD34(void *, s32);
void func_800515D0(void);
void func_80051638(void);
void func_800516E8(void);
void func_80052054(void);

extern Color D_80084BE0[];
extern Color D_80084C30[];
extern s32 D_800B4AC0;
extern Item *D_800B4C74;
extern Item *D_800B4C78[];
extern Item *D_800B4CBC;
extern Item *D_800B4CC8;
extern Item *D_800B4CCC;

void func_80051810(s32 arg0) {
    s32 prev;

    prev = D_800B4AC0;
    D_800B4AC0 = arg0;
    func_80052054();
    if (prev != -1) {
        func_8004AD34(D_800B4C78[prev], 0);
        D_800B4C78[prev]->unk24->r = D_80084BE0[prev].r;
        D_800B4C78[prev]->unk24->g = D_80084BE0[prev].g;
        D_800B4C78[prev]->unk24->b = D_80084BE0[prev].b;
        D_800B4C78[prev]->unk24->a = D_80084BE0[prev].a;
    } else {
        func_80049E2C(D_800B4C74, 0);
    }
    if (arg0 != -1) {
        func_8004AD34(D_800B4C78[arg0], 1);
        func_80058398(D_800B4C78[arg0]->unk24, &D_80084C30[arg0]);
        func_800413C8(D_800B4CBC->unkC, D_80084C30[arg0].r, D_80084C30[arg0].g, D_80084C30[arg0].b, D_80084C30[arg0].a);
        func_800413C8(D_800B4CCC->unkC, D_80084C30[arg0].r >> 1, D_80084C30[arg0].g >> 1, D_80084C30[arg0].b >> 1, D_80084C30[arg0].a);
        func_80043ACC(D_800B4CC8, D_800B4C78[arg0]);
        func_80043A50(D_800B4CC8, D_800B4C78[arg0]);
        func_80043ACC(D_800B4CC8, D_800B4CBC);
        func_80043A50(D_800B4CC8, D_800B4CBC);
        func_800516E8();
    } else {
        func_80049E2C(D_800B4C74, 1);
        func_800413C8(D_800B4CBC->unkC, 0x80, 0x80, 0x80, 0xFF);
        func_80051638();
    }
    func_800515D0();
}
