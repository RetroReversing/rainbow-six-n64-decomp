#include "common_local_source_940597837854.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct {
    u8 pad0;
    u8 w;
    s16 off2;
    u8 pad4[2];
    u8 b6;
    u8 h;
} Entry;
typedef struct {
    u8 fmt;
    u8 pad1[5];
    s16 off6;
    Entry entries[1];
} Bank;
typedef struct {
    u8 pad0[0x14];
    s32 id;
} Owner;
typedef struct {
    s32 tex;
    f32 scale;
    u8 pad8[4];
    Owner *owner;
    u8 mtx[0x40];
} Item;

void func_80005460(u8 *, u8);
void func_800055A4(u8 *, u8, u8, u8);
Vtx *func_80014604(s32);
void func_80014DF0(void *, s32);
Bank *func_80021F50(s32);

extern Item *D_8007C5F0;
extern s32 D_8007E110;
extern u8 D_800871A0[];
extern s32 D_800C46F8;
extern Gfx *D_800EACAC;

void func_8000779C(void) {
    s32 i;
    Item *item;
    Bank *bank;
    Entry *e;
    s32 w;
    s32 h;
    Vtx *vtx;

    func_80014DF0(D_800871A0, 0);
    for (i = 0; i < D_800C46F8; i++) {
        item = &D_8007C5F0[i];
        if (item->tex != 0 && item->owner->id == D_8007E110) {
            bank = func_80021F50(item->tex);
            e = &bank->entries[(u8)item->tex];
            func_80005460((u8 *)bank + bank->off6, bank->fmt);
            func_800055A4((u8 *)bank + e->off2, e->b6, e->h, bank->fmt);
            w = e->w * item->scale;
            h = e->h * item->scale;
            vtx = func_80014604(4);
            vtx[0].ob[0] = -w;
            vtx[0].ob[1] = -h;
            vtx[0].ob[2] = 0;
            vtx[0].tc[0] = 0;
            vtx[0].tc[1] = 0;
            vtx[1].ob[0] = w;
            vtx[1].ob[1] = -h;
            vtx[1].ob[2] = 0;
            vtx[1].tc[0] = e->w << 5;
            vtx[1].tc[1] = 0;
            vtx[2].ob[0] = -w;
            vtx[2].ob[1] = h;
            vtx[2].ob[2] = 0;
            vtx[2].tc[0] = 0;
            vtx[2].tc[1] = e->h << 5;
            vtx[3].ob[0] = w;
            vtx[3].ob[1] = h;
            vtx[3].ob[2] = 0;
            vtx[3].tc[0] = e->w << 5;
            vtx[3].tc[1] = e->h << 5;
            { Gfx *_g = D_800EACAC++; _g->w0 = 0xDA380003; _g->w1 = (u32)item->mtx - 0x80000000; }
            { Gfx *_g = D_800EACAC++; _g->w0 = 0x01004008; _g->w1 = (u32)vtx; }
            { Gfx *_g = D_800EACAC++; _g->w0 = 0x06000204; _g->w1 = 0x00020604; }
        }
    }
}
