#include "common_local_source_940597839296.h"

typedef struct {
    u8 pad0[0x38];
    f32 ulx;
    f32 uly;
    u8 pad40[4];
    f32 lrx;
    f32 lry;
} Rect;

typedef struct {
    u8 pad0[0x40];
    u8 id;
} SubObj;

typedef struct {
    u8 id;
    u8 pad1[2];
    u8 count;
    u8 pad4[4];
    SubObj *sub;
} Slot;

typedef struct {
    u8 pad0[0x8EC];
    Slot slots[4];
    s32 curSlot;
} Inner;

typedef struct {
    u8 pad0[0x1A4];
    Inner *inner;
} Holder;

typedef struct {
    u8 pad0[0x2E4C8];
    Rect *rects[100];
    u8 pad2E658[0x428E];
    s16 colors[100];
    u8 pad329AE[0xD2];
    Holder *holders[16];
} GameData;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 pad;
} RGB;

void clearCachedRenderRefs(void);
void drawTexEntryTinted(s32, f32, f32, f32, f32, u8 *);
void gfxSetScissor(Rect *);
void applyMaterialState(void *, s32);
void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextRect(s32, s32, s32, s32);
void setTextAlpha(u8);
void setTextColor(u8, u8, u8);
void drawText(char *);
u8 *getTexTable(s32);
s32 getSlotBestValue(SubObj *);
void drawRectOutline(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 sprintf(char *, const char *, ...);

extern s32 gPasswordFont;
extern u8 D_80084FB0[];
extern u8 gHudTint[4];
extern RGB gTeamColors[];
extern s32 D_80089940;
extern s32 D_80089944;
extern char D_8008EBD8[];
extern Rect *gCamViews[];
extern s16 D_800C1F16[];
extern Holder *gDebugObj[];

/* Draws the active slot's icon and count label for HUD bar barIndex, faded by alpha. */
void drawHudBarSlot(s32 barIndex, f32 alpha) {
    char countText[0x8];
    Rect *barRect;
    Inner *slotInner;
    union { Slot * pointer; s32 value; } __repair_phase_storage;
    s32 barColor;
    u8 *texBase;
    s32 sprite;
    s32 slotCount;
    u8 iconW;
    u8 iconH;

    s32 textX;

    slotInner = gDebugObj[barIndex]->inner;
    barColor = D_800C1F16[barIndex];
    barRect = gCamViews[barIndex];
    if (slotInner != NULL) {
        gfxSetScissor(barRect);
        __repair_phase_storage.pointer = &slotInner->slots[slotInner->curSlot];
        if (__repair_phase_storage.pointer->sub != NULL) {
            s32 sprBase = D_80089940;
            u8 *entry;
            entry = getTexTable(sprBase);
            slotCount = getSlotBestValue(__repair_phase_storage.pointer->sub) & 0xFF;
            entry += __repair_phase_storage.pointer->sub->id * 8;
            iconW = entry[0xE];
            iconH = entry[0xF];
            sprite = sprBase + __repair_phase_storage.pointer->sub->id;
        } else {
            s32 sprBase = D_80089944;
            u8 *entry;
            texBase = getTexTable(sprBase);
            slotCount = __repair_phase_storage.pointer->count;
            sprite = sprBase + __repair_phase_storage.pointer->id;
            entry = texBase + __repair_phase_storage.pointer->id * 8;
            iconW = entry[0xE];
            iconH = entry[0xF];
        }
        sprintf(countText, D_8008EBD8, slotCount);
        textX = (s32)(barRect->ulx + (barRect->lrx - barRect->ulx) / 2.0f);
        __repair_phase_storage.value = (s32)barRect->lry;
        __repair_phase_storage.value -= 0xF;
        textX += 0x14;
        clearCachedRenderRefs();
        applyMaterialState(D_80084FB0, 1);
        drawTexEntryTinted(sprite, textX, __repair_phase_storage.value, 1.0f, 1.0f, gHudTint);
        drawRectOutline(textX, __repair_phase_storage.value, iconW - 3, iconH, 1, gTeamColors[barColor].r >> 1, gTeamColors[barColor].g >> 1, gTeamColors[barColor].b >> 1, alpha * 255.0f);
        textX += 0x3E;
        setFont(gPasswordFont);
        setTextRect((s32)barRect->ulx, (s32)barRect->uly, (s32)barRect->lrx, (s32)barRect->lry);
        __repair_phase_storage.value += 0xC;
        setTextColor(0, 0, 0);
        setTextAlpha(0xFF);
        setTextStateAndScissor();
        setTextPos(textX + 2, __repair_phase_storage.value + 2);
        drawText(countText);
        setTextColor(0xFF, 0xFF, 0xFF);
        setTextAlpha(alpha * 192.0f);
        setTextStateAndScissor();
        setTextPos(textX, __repair_phase_storage.value);
        drawText(countText);
    }
}
