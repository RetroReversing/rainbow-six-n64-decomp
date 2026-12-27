#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct Obj { u8 pad0[0x20]; void (*fn)(struct Obj *, f32); } Obj;
extern Obj *gCurMenu;
extern s32 gHudFont;
extern f32 gMenuRect[5];
extern Gfx *gGfxPtr;
void setFont(s32);
void func_8001C74C(s32, s32, s32, s32);

/* Draws the current menu: emits a scissor command for the menu rectangle gMenuRect (x0, y0, x1, y1, in quarter pixels), sets the HUD font, draws the rectangle, then calls the menu's own draw function with dt. */
void drawCurrentMenu(f32 dt) {
    Gfx *scissorCmd;
    if (gCurMenu != NULL) {
        scissorCmd = gGfxPtr++;
        scissorCmd->w0 = 0xED000000 | (((s32)(gMenuRect[0] * 4.0f) & 0xFFF) << 12) | ((s32)(gMenuRect[1] * 4.0f) & 0xFFF);
        scissorCmd->w1 = (((s32)(gMenuRect[3] * 4.0f) & 0xFFF) << 12) | ((s32)(gMenuRect[4] * 4.0f) & 0xFFF);
        setFont(gHudFont);
        func_8001C74C((s32)gMenuRect[0], (s32)gMenuRect[1], (s32)gMenuRect[3], (s32)gMenuRect[4]);
        gCurMenu->fn(gCurMenu, dt);
    }
}
