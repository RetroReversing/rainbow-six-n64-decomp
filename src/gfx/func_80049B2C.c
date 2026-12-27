#include "common_local_source_940597839060.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { f32 x; f32 y; f32 z; } Vec3f;

typedef struct {
    u8 pad0[0x24];
    void *ctx;
} Sub;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 type;
    s32 mask;
} Marker;

typedef struct {
    u8 pad0[0x24];
    Sub *sub;
    Marker *markers;
    s32 count;
    s32 sel;
    u8 pulse;
} Widget;

void clearCachedRenderRefs(void);
void drawTexEntry3D(s32, Vec3f *, Vec3f *, Vec3f *);
void applyMaterialState(void *, s32);
s32 lookupObjFloorId(Sub *);
void applyViewTransform(void *);

extern u8 D_80084B40[];
extern s32 markerPulseTimer;
extern const s32 markerIconBase;
extern Vec3f D_8008CA7C;
extern Vec3f D_8008CA88;
extern Gfx *gGfxPtr;

/* Draws each visible marker on a widget as an icon, pulsing the selected one, and emits a fixed-alpha display command before each marker. */ void drawWidgetMarkers(Widget *widget) {
    Vec3f v1;
    Vec3f v2;
    Vec3f v3;
    s32 markerIndex;
    Marker *marker;
    s32 pulseAlpha;
    s32 iconIndex;

    applyViewTransform(widget->sub->ctx);
    v1 = D_8008CA7C;
    v2 = D_8008CA88;
    v3 = D_8008CA7C;
    markerPulseTimer = (markerPulseTimer + 0x10) % 512;
    clearCachedRenderRefs();
    applyMaterialState(D_80084B40, 1);
    marker = widget->markers;
    for (markerIndex = 0; markerIndex < widget->count; markerIndex++, marker++) {
        if (marker->mask & lookupObjFloorId(widget->sub)) {
            pulseAlpha = 0xFF;
            if (widget->pulse != 0 && markerIndex == widget->sel) {
                if (markerPulseTimer >= 0x100) {
                    pulseAlpha = 0x1FF - markerPulseTimer;
                } else {
                    pulseAlpha = markerPulseTimer;
                }
            }
            { Gfx *_g = gGfxPtr++; _g->w0 = 0xFA000000; _g->w1 = 0xFFFFFF00 | pulseAlpha; }
            switch (marker->type) {
                case 0:
                    iconIndex = markerIconBase;
                    break;
                case 1:
                    iconIndex = markerIconBase + 1;
                    break;
                case 2:
                    iconIndex = markerIconBase + 2;
                    break;
                case 3:
                    iconIndex = markerIconBase + 3;
                    break;
                case 4:
                case 6:
                    iconIndex = markerIconBase + 0xD;
                    break;
                case 5:
                case 7:
                    iconIndex = markerIconBase + 0xC;
                    break;
                case 8:
                case 9:
                    iconIndex = markerIconBase + 8;
                    break;
                case 10:
                case 11:
                case 12:
                    iconIndex = markerIconBase + 0xF;
                    break;
                default:
                    continue;
            }
            v1.x = marker->x;
            v1.y = marker->y;
            if (marker->type == 0 || marker->type == 2) {
                v1.y += markerPulseTimer / 8;
                v2.y = 4.0f;
                v2.x = 4.0f;
                v3.z = 180.0f;
            } else if (marker->type == 1 || marker->type == 3) {
                v1.y -= markerPulseTimer / 8;
                v2.y = 4.0f;
                v2.x = 4.0f;
                v3.z = 180.0f;
            } else {
                v2.y = 3.0f;
                v2.x = 3.0f;
                v3.z = 0.0f;
            }
            drawTexEntry3D(iconIndex, &v1, &v2, &v3);
        }
    }
}
