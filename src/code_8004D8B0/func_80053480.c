#include "common_local_source_940597839232.h"

typedef struct {
    u8 pad0[0x38];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x24];
} Sub2C;

typedef struct {
    u8 pad0[0x38];
    s32 unk38;
    Sub2C *unk3C;
} Level;

typedef struct {
    u8 pad0[0x94];
} Entry94;

typedef struct {
    u8 pad0[0x44];
} Entry44;

void func_80016D0C(void *, void *);
void func_80016D40(void *, s32, s32, s32);
s32 func_8001C428(s32);
void func_8001C808(f32, f32);
void func_8005A210(void);
void func_80058BE0(void);
void func_80057CA4(s32);
void func_80055900(Entry94 *);
void func_80056CBC(Entry94 *, f32);
void func_80056CC4(Entry94 *, f32, f32);
void func_80056CD0(Entry94 *, f32);
void func_80056CD8(Entry94 *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80056D10(Entry94 *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80056D48(Entry94 *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80056D80(Entry94 *, s32, s32);
s32 func_800533D8(void);
void func_80055ABC(Entry94 *, s32);
void func_8005829C(Entry44 *, Entry94 *, s32, s32);
void func_80053D64(void);

extern Level *D_8007E6A0;
extern s32 D_80084C20;
extern s32 D_80084C24;
extern s32 D_800899B0;
extern s32 D_800899B8;
extern s32 D_800E9910;
extern Obj *D_800BDAF8[];
extern u8 D_800CC9D8[];
extern s32 D_800C46F0;
extern s16 D_800C1F14;
extern s16 D_800C46D0;
extern s32 D_800B4CE4;
extern Entry94 D_800B4CE8[];
extern Entry44 D_800B4E10[];

void func_80053480(void) {
    s32 i;
    Sub2C *found;

    func_80016D0C(D_800CC9D8, &D_800BDAF8[0]->unk38);
    for (i = 1; i < D_800C46F0; i++) {
        Obj *o = D_800BDAF8[i];
        func_80016D40(D_800CC9D8, o->unk38, o->unk3C, o->unk40);
        func_80016D40(D_800CC9D8, o->unk44, o->unk48, o->unk4C);
    }
    D_80084C24 = func_8001C428(D_800899B0);
    func_8001C808(1.0f, 1.0f);
    D_80084C20 = func_8001C428(D_800899B8);
    func_8001C808(1.0f, 1.0f);
    func_8005A210();
    func_80058BE0();
    {
        s16 pc = D_800C1F14;
        if (pc == 1) {
            D_800C46D0 = (D_800E9910 == 2 || D_800E9910 == 3);
            func_80057CA4(4);
            D_800B4CE4 = pc;
        } else {
            D_800C46D0 = (D_800E9910 == 2 || D_800E9910 == 3);
            func_80057CA4(4);
            D_800B4CE4 = 2;
        }
    }
    found = NULL;
    if (D_800B4CE4 > 0) {
        for (i = 0; i < D_8007E6A0->unk38; i++) {
            if (D_8007E6A0->unk3C[i].unk0 & 0x100) {
                found = &D_8007E6A0->unk3C[i];
                break;
            }
        }
        for (i = 0; i < D_800B4CE4; i++) {
            Entry94 *e = &D_800B4CE8[i];
            func_80055900(e);
            func_80056CBC(e, 20.0f);
            func_80056CC4(e, 5.0f, 10.0f);
            func_80056CD0(e, 6.0f);
            func_80056CD8(e, 0, 0, 0xFF, 0x30, 0xFF, 0, 0, 0x30);
            func_80056D10(e, 0xFF, 0xFF, 0xFF, 0x28, 0xFF, 0xFF, 0xFF, 0x28);
            func_80056D48(e, 0, 0xFF, 0, 0x80, 0xFF, 0, 0, 0x80);
            func_80056D80(e, 1, func_800533D8() & 0xFF);
            func_80055ABC(e, found->unk4);
            if ((D_800E9910 == 2 || D_800E9910 == 3)) {
                func_8005829C(&D_800B4E10[i], e, 0, 0);
            }
        }
        func_80053D64();
    }
}
