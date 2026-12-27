#include "common_local_source_940597838067.h"

typedef struct {
    u8 pad0[2];
    s16 id;
} Sub;

typedef struct {
    u8 pad0[0x18];
    Sub *sub;
} Obj;

typedef struct {
    u8 pad0[0x4];
    s32 id;
} Game;

typedef struct {
    u8 pad0[0x3C];
    f32 y;
} Font;

typedef struct {
    u8 pad0[0x8];
    u16 button;
} Pad;

void setTextPos(f32, f32);
void drawText(char *);
void reserveDebugOverlayStack(void);
s32 sprintf(char *, const char *, ...);

extern s32 gCollisionEnabled;
extern Font *gCurViewport;
extern s32 menuFont;
extern Game *gCurLevel;
extern char strDebugLabelFmt[];
extern char strFpsLowFmt[];
extern char strFpsFmt[];
extern char strFilesOpenFmt[];
extern char strMemFmt[];
extern char strCollisionOn[];
extern char strCollisionOff[];
extern s32 heapBytesUsed;
extern s32 gFilesOpen;
extern Obj *gDebugObj;
extern s32 gFrameTimeUs;
extern s32 heapBytesFree;
extern Pad *gDebugPad;
extern f32 gFrameTime;

/* Debug HUD: draws the current level and object, frame rate, open file count
 * and heap usage, and shows the collision state. The debug button (0x200)
 * toggles collision. */
void drawDebugOverlay(void) {
    char buf[0x100];
    s32 fps;

    if (menuFont != 0 && gFrameTimeUs != 0) {
        setTextPos(64.0f, gCurViewport->y + 32.0);
        if (gDebugObj != NULL && gDebugObj->sub != NULL) {
            sprintf(buf, strDebugLabelFmt, gCurLevel->id, gDebugObj->sub->id);
            drawText(buf);
        }
        fps = 999999 / gFrameTimeUs;
        if (fps < 30) {
            sprintf(buf, strFpsLowFmt, fps, gFrameTime);
        } else {
            sprintf(buf, strFpsFmt, fps, gFrameTime);
        }
        drawText(buf);
        sprintf(buf, strFilesOpenFmt, gFilesOpen);
        drawText(buf);
        sprintf(buf, strMemFmt, heapBytesFree / 1024, heapBytesUsed / 1024);
        drawText(buf);
        if (gCollisionEnabled) {
            sprintf(buf, strCollisionOn);
        } else {
            sprintf(buf, strCollisionOff);
        }
        drawText(buf);
        if (gDebugPad->button & 0x200) {
            gCollisionEnabled ^= 1;
        }
        reserveDebugOverlayStack();
    }
}
