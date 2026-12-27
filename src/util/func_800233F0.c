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

extern LevelData *acquireTexture(s32);
extern void relocOctNode(void *);

extern LevelData *gCurLevel;
extern s32 gFocusSoundInfo;
extern s32 gFocusSoundHandle;
extern s32 D_800E83E0;
extern s32 D_800EBD0C;

#define RELOC(type, p) ((p) = (type)((u8 *)(p) + (u32)gCurLevel))

/* Loads level data once: fixes up every pointer stored as an offset from the start of the level block into an absolute address, then the octree. Does nothing if a level is already loaded. */
void initLevelData(s32 levelId) {
    LevelData *level;
    s32 i;

    if (gCurLevel == NULL) {
        level = acquireTexture(levelId);
        gCurLevel = level;
        D_800E83E0 = -1;
        D_800EBD0C = 0;
        gFocusSoundInfo = 0;
        gFocusSoundHandle = 0;
        level->f0C = levelId;
        level->f04 = (u8 *)level->f04 + (u32)level;
        level->pA8 = (RecA8 *)((u8 *)level->pA8 + (u32)level);
        level->p60 = (Rec60 *)((u8 *)level->p60 + (u32)level);
        level->p78 = (Rec78 *)((u8 *)level->p78 + (u32)level);
        level->f58 = (u8 *)level->f58 + (u32)level;
        level->f5C = (u8 *)level->f5C + (u32)level;
        level->f2C = (u8 *)level->f2C + (u32)level;
        level->f34 = (u8 *)level->f34 + (u32)level;
        level->f3C = (u8 *)level->f3C + (u32)level;
        level->p28 = (Rec28 *)((u8 *)level->p28 + (u32)level);
        level->f4C = (u8 *)level->f4C + (u32)level;
        level->p8 = (Rec8 *)((u8 *)level->p8 + (u32)level);
        level->f60 = (u8 *)level->f60 + (u32)level;
        level->f64 = (u8 *)level->f64 + (u32)level;
        level->f68 = (u8 *)level->f68 + (u32)level;
        relocOctNode(level->f60);
        for (i = 0; i < gCurLevel->n28; i++) {
            if ((s32)gCurLevel->p28[i].f08 > 0x400) {
                RELOC(void *, gCurLevel->p28[i].f08);
            }
        }
        for (i = 0; i < gCurLevel->n60; i++) {
            Rec60 *r = &gCurLevel->p60[i];
            RELOC(void *, r->f0C);
            RELOC(void *, r->f10);
        }
        for (i = 0; i < gCurLevel->nA8; i++) {
            RecA8 *r = &gCurLevel->pA8[i];
            if (r->f20 != NULL) {
                r->f24 = r->f20 = (u8 *)r->f20 + (u32)gCurLevel;
            }
            if (r->f64 != NULL) {
                RELOC(void *, r->f64);
            }
        }
        for (i = 0; i < gCurLevel->n78; i++) {
            Rec78 *r = &gCurLevel->p78[i];
            if (r->f68 != NULL) {
                RELOC(void *, r->f68);
            }
            if (r->f6C != NULL) {
                RELOC(void *, r->f6C);
            }
        }
        for (i = 0; i < gCurLevel->n8; i++) {
            Rec8 *r = &gCurLevel->p8[i];
            RELOC(void *, r->f04);
        }
    }
}
