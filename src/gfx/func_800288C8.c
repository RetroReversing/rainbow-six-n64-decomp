#include "common_local_source_940597838454.h"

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
    s32 count[4];
} Flare;

typedef struct {
    u8 pad0[0x38];
    f32 minX;
    f32 minY;
    u8 pad40[4];
    f32 maxX;
    f32 maxY;
} Cam;

extern Cam *gCamViews[];
extern Flare gLensFlare;
extern s32 gCamViewCount;
extern u16 *gZBuffers[];
extern s32 gScreenWidth;

/* Lens flare occlusion: for each camera view, marks the flare hidden (count 36) if it is off screen, otherwise counts the pixels in a 6x6 block that fail the Z-buffer test. */
void updateFlareOcclusion(void) {
    s32 i;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;
    s32 blockX;
    s32 blockY;
    s32 viewMinX;
    s32 viewMaxX;
    s32 viewMinY;
    s32 viewMaxY;
    u16 *pixel;

    if (gLensFlare.active == 0) {
        return;
    }
    for (i = 0; i < gCamViewCount; i++) {
        viewMinX = gCamViews[i]->minX;
        viewMaxX = gCamViews[i]->maxX;
        viewMinY = gCamViews[i]->minY;
        viewMaxY = gCamViews[i]->maxY;
        if (gLensFlare.screen[i].x < viewMinX - 16.0 || gLensFlare.screen[i].x > viewMaxX + 16.0 ||
            gLensFlare.screen[i].y < viewMinY - 16.0 || gLensFlare.screen[i].y > viewMaxY + 16.0) {
            gLensFlare.count[i] = 36;
        } else {
            gLensFlare.count[i] = 0;
            blockX = (s32)gLensFlare.screen[i].x - 3;
            blockY = (s32)gLensFlare.screen[i].y - 3;
            pixel = gZBuffers[0] + blockX + blockY * gScreenWidth;
            y = blockY;
            for (dy = 0; dy < 6; dy++) {
                x = blockX;
                for (dx = 0; dx < 6; dx++) {
                    if (((x < viewMinX) | (x > viewMaxX)) || ((y < viewMinY) | (y > viewMaxY)) || *pixel != 0xFFFC) {
                        gLensFlare.count[i]++;
                    }
                    pixel++;
                    x++;
                }
                pixel += gScreenWidth - 6;
                y++;
            }
        }
    }
}
