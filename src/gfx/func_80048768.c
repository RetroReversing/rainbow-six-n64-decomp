#include "common_local_source_940597839045.h"

void mapObjSetPos(void *, f32, f32);
void setHudMapObjScale(void *, s32, s32);
void drawSegmentedHudBar(void *, f32);
extern void *gDrawCtx;

/* Draw callback for a HUD bar: moves and scales its widget from the draw context, then draws it at full alpha. */ void hudBarDraw(void *bar) {
    void *drawPos;
    void *drawSize;

    drawPos = *(void **)gDrawCtx;
    mapObjSetPos(*(void **)((char *)bar + 0x24), (f32)*(s16 *)drawPos, (f32)*(s16 *)((char *)drawPos + 2));
    drawSize = *(void **)((char *)gDrawCtx + 8);
    setHudMapObjScale(*(void **)((char *)bar + 0x24), *(s32 *)drawSize, *(s32 *)((char *)drawSize + 4));
    drawSegmentedHudBar(*(void **)((char *)bar + 0x24), 1.0f);
}
