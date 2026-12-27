#include "common_local_source_940597838397.h"

typedef struct {
    u8 pad0[0x8];
    void *f08;
    u8 padC[0x1C];
} Rec28;

typedef struct {
    u8 pad0[0xC];
    void *f0C;
    void *f10;
    u8 pad14[0x4C];
} Rec60;

typedef struct {
    u8 pad0[0x20];
    void *f20;
    void *f24;
    u8 pad28[0x3C];
    void *f64;
    u8 pad68[0x40];
} RecA8;

typedef struct {
    u8 pad0[0x68];
    void *f68;
    void *f6C;
    u8 pad70[0x8];
} Rec78;

typedef struct {
    s32 f00;
    void *f04;
} Rec8;

typedef struct {
    u32 f00;
    void *f04;
    u32 f08;
    s32 f0C;
    s32 nA8;
    RecA8 *pA8;
    s32 n60;
    Rec60 *p60;
    s32 n78;
    Rec78 *p78;
    u32 f28;
    void *f2C;
    u32 f30;
    void *f34;
    u32 f38;
    void *f3C;
    s32 n28;
    Rec28 *p28;
    u32 f48;
    void *f4C;
    s32 n8;
    Rec8 *p8;
    void *f58;
    void *f5C;
    void *f60;
    void *f64;
    void *f68;
} LevelData;

extern LevelData *func_80021EF4(s32);
extern void func_800236FC(void *);

extern LevelData *D_8007E6A0;
extern s32 D_800BDD4C;
extern s32 D_800C4660;
extern s32 D_800E83E0;
extern s32 D_800EBD0C;

#define RELOC(type, p) ((p) = (type)((u8 *)(p) + (u32)D_8007E6A0))

void func_800233F0(s32 arg0) {
    LevelData *lvl;
    s32 i;

    if (D_8007E6A0 == NULL) {
        lvl = func_80021EF4(arg0);
        D_8007E6A0 = lvl;
        D_800E83E0 = -1;
        D_800EBD0C = 0;
        D_800BDD4C = 0;
        D_800C4660 = 0;
        lvl->f0C = arg0;
        lvl->f04 = (u8 *)lvl->f04 + (u32)lvl;
        lvl->pA8 = (RecA8 *)((u8 *)lvl->pA8 + (u32)lvl);
        lvl->p60 = (Rec60 *)((u8 *)lvl->p60 + (u32)lvl);
        lvl->p78 = (Rec78 *)((u8 *)lvl->p78 + (u32)lvl);
        lvl->f58 = (u8 *)lvl->f58 + (u32)lvl;
        lvl->f5C = (u8 *)lvl->f5C + (u32)lvl;
        lvl->f2C = (u8 *)lvl->f2C + (u32)lvl;
        lvl->f34 = (u8 *)lvl->f34 + (u32)lvl;
        lvl->f3C = (u8 *)lvl->f3C + (u32)lvl;
        lvl->p28 = (Rec28 *)((u8 *)lvl->p28 + (u32)lvl);
        lvl->f4C = (u8 *)lvl->f4C + (u32)lvl;
        lvl->p8 = (Rec8 *)((u8 *)lvl->p8 + (u32)lvl);
        lvl->f60 = (u8 *)lvl->f60 + (u32)lvl;
        lvl->f64 = (u8 *)lvl->f64 + (u32)lvl;
        lvl->f68 = (u8 *)lvl->f68 + (u32)lvl;
        func_800236FC(lvl->f60);
        for (i = 0; i < D_8007E6A0->n28; i++) {
            if ((s32)D_8007E6A0->p28[i].f08 > 0x400) {
                RELOC(void *, D_8007E6A0->p28[i].f08);
            }
        }
        for (i = 0; i < D_8007E6A0->n60; i++) {
            Rec60 *r = &D_8007E6A0->p60[i];
            RELOC(void *, r->f0C);
            RELOC(void *, r->f10);
        }
        for (i = 0; i < D_8007E6A0->nA8; i++) {
            RecA8 *r = &D_8007E6A0->pA8[i];
            if (r->f20 != NULL) {
                r->f24 = r->f20 = (u8 *)r->f20 + (u32)D_8007E6A0;
            }
            if (r->f64 != NULL) {
                RELOC(void *, r->f64);
            }
        }
        for (i = 0; i < D_8007E6A0->n78; i++) {
            Rec78 *r = &D_8007E6A0->p78[i];
            if (r->f68 != NULL) {
                RELOC(void *, r->f68);
            }
            if (r->f6C != NULL) {
                RELOC(void *, r->f6C);
            }
        }
        for (i = 0; i < D_8007E6A0->n8; i++) {
            Rec8 *r = &D_8007E6A0->p8[i];
            RELOC(void *, r->f04);
        }
    }
}
