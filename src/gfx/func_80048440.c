#include "common_local_source_940597839043.h"

typedef struct {
    u8 pad0[2];
    s16 val;
    u8 pad4[4];
} Entry;

typedef struct {
    s32 flags;
    s32 id;
    u8 pad8[0x24];
} Item;

typedef struct {
    u8 pad0[0x38];
    s32 numItems;
    Item *items;
    u8 pad40[0x10];
    s32 numEntries;
    Entry *entries;
} State;

typedef struct {
    void *fn0;
    void *fn4;
    s16 *size;
    void *mC;
    s32 m10;
    s32 m14;
    s16 m18;
    u8 pad1A[0xA];
    void *m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    f32 m34;
    f32 m38;
    u8 pad3C[0x10];
    s16 m4C;
    s16 m4E;
    s16 m50;
    s16 m52;
} Obj;

extern void *createEffectTimer(void);
extern void setMapPointPos(void *, s32, s32);
extern void setObjVec2(void *, f32, f32);
extern void invokeSlabCallback(void);
extern void resetAnimTween(Obj *, s16);
extern void *slabAlloc(s32, void *);
extern void freeHudBarSub(void);
extern void hudBarDraw(void);
extern void updateObjBounds(Obj *, s32);
extern void hudBarInit(void *);
extern void setHudMapObjRect(void *, s32, s32, s32, s32);
extern void setHudObjField48(void *, f32);
extern void setHudObjPos(void *, f32, f32);
extern void setHudObjField54(void *, f32);
extern void setHudObjColors(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern void setHudElementStyle(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern void setHudObjAltColors(void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern void setHudObjFlags(void *, s8, s8);

extern State *gCurLevel;

/* Creates a HUD bar at (x, y) sized w by h on widget, styles its colours, and sets its value range from the current level's entries and bounds from its marked item. */ Obj *createHudBar(void *widget, s32 x, s32 y, s32 w, s32 h) {
    Obj *bar;
    s32 i;
    Item *found = NULL;

    bar = slabAlloc(0x54, invokeSlabCallback);
    bar->fn0 = freeHudBarSub;
    bar->fn4 = hudBarDraw;
    bar->mC = createEffectTimer();
    bar->m10 = 0;
    bar->m14 = 0;
    bar->m18 = 0;
    resetAnimTween(bar, 0);
    bar->size = slabAlloc(4, NULL);
    bar->m24 = widget;
    bar->m4C = x;
    bar->m4E = y;
    bar->m50 = w;
    bar->m52 = h;
    bar->size[0] = w;
    bar->size[1] = h;
    hudBarInit(bar->m24);
    setHudMapObjRect(bar->m24, x, y, w, h);
    setHudObjField48(bar->m24, 15.0f);
    setHudObjColors(bar->m24, 0, 0, 0x80, 0xFF, 0x80, 0, 0, 0xFF);
    setHudObjPos(bar->m24, 4.0f, 6.0f);
    setHudElementStyle(bar->m24, 0xFF, 0xFF, 0xFF, 0x60, 0xFF, 0xFF, 0xFF, 0xFF);
    setHudObjField54(bar->m24, 4.0f);
    setHudObjAltColors(bar->m24, 0, 0xFF, 0, 0xFF, 0xFF, 0, 0, 0xFF);
    setHudObjFlags(bar->m24, 0, 0);
    bar->m28 = -1;
    bar->m2C = 0x7FFF;
    bar->m30 = 0;
    for (i = 0; i < gCurLevel->numEntries; i++) {
        bar->m2C = (bar->m2C < gCurLevel->entries[i].val) ? bar->m2C : gCurLevel->entries[i].val;
        bar->m30 = (bar->m30 > gCurLevel->entries[i].val) ? bar->m30 : gCurLevel->entries[i].val;
    }
    for (i = 0; i < gCurLevel->numItems; i++) {
        if (gCurLevel->items[i].flags & 0x100) {
            found = &gCurLevel->items[i];
        }
    }
    updateObjBounds(bar, found->id);
    setMapPointPos(bar->mC, bar->m34, bar->m38);
    setObjVec2(bar->mC, 0.15f, 0.15f);
    return bar;
}
