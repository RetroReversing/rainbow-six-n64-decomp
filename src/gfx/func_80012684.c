#include "common_local_source_940597838068.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

void setTextPos(f32, f32);
void drawText(char *);
s32 sprintf(char *, const char *, ...);

extern s32 gDebugOverlayOn;
extern char D_800878A0[];
extern char D_800878B4[];
extern char D_800878C8[];
extern s32 profileTags[];
typedef struct { u8 pad[0x32A80]; Vec3f *pos; } Big;
extern Big gRenderState;
extern s32 gFrameTimeUs[];
extern u8 profileActive[];
extern s32 gProfileMaxUs[];

/* Draws the debug overlay text: one line per active counter slot (name, frame time in microseconds, and a second per-slot value), then the toggle flag and camera position. */ /* Draws the debug overlay text: one line per active counter slot (name, value, frame time), then the toggle flag and camera position. */ void drawDebugStats(void) {
    char buf[0x80];
    s32 i;

    setTextPos(32.0f, 32.0f);
    for (i = 0; i < 16; i++) {
        if (profileActive[i] != 0) {
            sprintf(buf, D_800878A0, profileTags[i], gFrameTimeUs[i], gProfileMaxUs[i]);
            drawText(buf);
        }
    }
    sprintf(buf, D_800878B4, gDebugOverlayOn);
    drawText(buf);
    sprintf(buf, D_800878C8, gRenderState.pos->x, gRenderState.pos->y, gRenderState.pos->z);
    drawText(buf);
}
