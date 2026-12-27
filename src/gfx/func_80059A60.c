#include "common_local_source_940597839295.h"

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
    u8 pad1[7];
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
    u8 pad0[0x258E0];
    f32 timers[100];
    u8 pad25A70[0x8A58];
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
void drawTexEntryRangeTinted(s32, s32, f32, f32, f32, f32, s32, u8 *);
void gfxSetScissor(Rect *);
void applyMaterialState(void *, s32);
void setFont(s32);
void setTextStateAndScissor(void);
void setTextPos(f32, f32);
void setTextRect(s32, s32, s32, s32);
void setTextAlpha(u8);
void setTextColor(s32, s32, s32);
void drawText(char *);
f32 getAnimRampFraction(f32 *, f32, f32);
void drawRectFill(s32, s32, s32, s32, s32, s32, s32, s32);
char *getTextById(s32);
char *strcpy(char *, const char *);

extern s32 gHudFont;
extern u8 D_80084FB0[];
extern u8 gHudTint[4];
extern RGB gTeamColors[];
extern s32 *D_80085A14[];
extern s32 *D_80085A44[];
extern s32 D_80089948;
extern GameData gRenderState;

/* Draws the name label of the active slot for HUD entry `index`: a coloured tag above the
   entry's rect that slides up while its timer runs, drawn at `alpha` (0..1). */
/* Draws the name label of the active slot for HUD entry index: a tag under the entry's rect that slides up while its timer runs, drawn at alpha (0..1). */ void drawSlotLabel(s32 index, f32 alpha) {
    char buf[0x20];
    Rect *rect;
    Inner *inner;
    Slot *slot;
    s32 color;
    f32 *timer;
    f32 t;
    s32 *strId;
    s32 y;
    s32 x;

    rect = gRenderState.rects[index];
    inner = gRenderState.holders[index]->inner;
    color = gRenderState.colors[index];
    gfxSetScissor(rect);
    timer = &gRenderState.timers[index];
    if (*timer == 0.0f) {
        return;
    }
    t = getAnimRampFraction(timer, 4.0f, 4.5f);
    if (t == 1.0) {
        *timer = 0.0f;
        return;
    }
    slot = &inner->slots[inner->curSlot];
    if (slot->sub != NULL) {
        strcpy(buf, getTextById(*D_80085A14[slot->sub->id]));
    } else {
        strcpy(buf, getTextById(*D_80085A44[slot->id]));
    }
    x = (s32)(rect->ulx + (rect->lrx - rect->ulx) / 2.0f);
    y = (s32)rect->lry;
    y = (s32)(y - (1.0 - t) * 11.0);
    x -= 0x73;
    clearCachedRenderRefs();
    gHudTint[3] = alpha * 192.0f;
    applyMaterialState(D_80084FB0, 1);
    drawTexEntryRangeTinted(D_80089948 + 4, D_80089948 + 6, x, y - 0xA, 1.0f, 1.0f, 0, gHudTint);
    x += 9;
    y -= 4;
    drawRectFill(x, y, 0x7A, 0xD, gTeamColors[color].r >> 1, gTeamColors[color].g >> 1, gTeamColors[color].b >> 1, alpha * 255.0f);
    x += 5;
    setFont(gHudFont);
    setTextRect((s32)rect->ulx, (s32)rect->uly, (s32)rect->lrx, (s32)rect->lry);
    y += 9;
    setTextColor(0, 0, 0);
    setTextAlpha(alpha * 255.0f);
    setTextStateAndScissor();
    setTextPos(x, y);
    drawText(buf);
}
