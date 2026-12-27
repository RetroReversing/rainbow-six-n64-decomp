#include "common_local_source_940597838455.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    s32 active;
    f32 x;
    f32 y;
    f32 z;
    Vec2f screen[4];
    s32 timer[4];
} Flare;

typedef struct {
    u8 pad0[0x8];
    s32 idx;
    u8 padC[0x9C];
    f32 cx;
    f32 cy;
} Cam;

extern Flare gLensFlare;
extern Cam *gCurViewport;
extern char D_800816C0[];
extern f32 gFlareGhostPosScale[];
extern f32 gFlareGhostSizeScale[];
extern const s32 gFlareTexId;

extern void worldToScreen(f32 x, f32 y, f32 z, f32 *ox, f32 *oy);
extern void applyMaterialState(void *mat, s32 arg1);
extern void drawTexEntry(s32 id, f32 x, f32 y, f32 w, f32 h);

/* Draws the lens flare for the current viewport: a main sprite at its screen position, scaled by how long it has been shown, plus five ghost sprites spaced along the line through the viewport centre. */ void drawLensFlare(void) {
    s32 idx;
    f32 size;
    s32 i;
    f32 fx;
    f32 fy;
    f32 ghostSize;

    if (gLensFlare.active && gCurViewport != NULL) {
        idx = gCurViewport->idx;
        worldToScreen(gLensFlare.x, gLensFlare.y, gLensFlare.z, &gLensFlare.screen[idx].x, &gLensFlare.screen[idx].y);
        if (gLensFlare.timer[idx] != 36.0) {
            size = (1.0 - gLensFlare.timer[idx] / 36.0) * 2.0;
            if (size > 0.0) {
                applyMaterialState(D_800816C0, 0);
                drawTexEntry(gFlareTexId, gLensFlare.screen[idx].x, gLensFlare.screen[idx].y, size, size);
                for (i = 0; i < 5; i++) {
                    fx = gCurViewport->cx + (gLensFlare.screen[idx].x - gCurViewport->cx) * gFlareGhostPosScale[i];
                    fy = gCurViewport->cy + (gLensFlare.screen[idx].y - gCurViewport->cy) * gFlareGhostPosScale[i];
                    ghostSize = size * gFlareGhostSizeScale[i];
                    drawTexEntry(gFlareTexId + 1 + (i & 1), fx, fy, ghostSize, ghostSize);
                }
            }
        }
    }
}
