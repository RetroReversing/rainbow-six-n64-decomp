#include "common_local_source_940597839058.h"

s32 createEffectTimer(void);
void resetAnimTween(void *, s16);
s32 heapAlloc(s32);
void *slabAlloc(s32, void *);
s32 bindLevelMarkerTexture(void *, s16, s16);
s32 collectLevelMarkers(void *);
extern s32 gRenderState;
extern s32 invokeSlabCallback;
extern s32 freeMarkerWidgetData;
extern s32 drawWidgetMarkers;

/* Creates a 0x38-byte marker widget for an owner. It stores the collect and draw callbacks, sets
 * up an 0xA00-byte marker buffer, fills in the markers for the level, and places the widget using
 * the render state's stored position. Returns the new widget. */
s32 createMarkerWidget(s32 owner, s32 markerKind) {
    void *marker;

    marker = slabAlloc(0x38, &invokeSlabCallback);
    *(s32 *)((s8 *)marker + 0) = (s32) &freeMarkerWidgetData;
    *(s32 *)((s8 *)marker + 4) = (s32) &drawWidgetMarkers;
    *(s32 *)((s8 *)marker + 0xC) = createEffectTimer();
    *(s32 *)((s8 *)marker + 0x10) = 0;
    *(s32 *)((s8 *)marker + 0x14) = 0;
    *(s16 *)((s8 *)marker + 0x18) = 0;
    resetAnimTween(marker, 0);
    *(s32 *)((s8 *)marker + 8) = owner;
    *(s32 *)((s8 *)marker + 0x24) = markerKind;
    *(s32 *)((s8 *)marker + 0x28) = heapAlloc(0xA00);
    *(s32 *)((s8 *)marker + 0x2C) = 0;
    *(s32 *)((s8 *)marker + 0x30) = 0;
    *(s8 *)((s8 *)marker + 0x34) = 0;
    collectLevelMarkers(marker);
    bindLevelMarkerTexture(marker, *(s16 *)((s8 *)&gRenderState + 0x328E0), *(s16 *)((s8 *)&gRenderState + 0x328E2));
    return (s32) marker;
}
