#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u8 r, g, b, a;
} Color;
extern Color gHudTint;
extern Color gTeamColors[4];
extern Color gMemberColors[3];
extern u8 gRenderState[];

void drawTeamStatusHud(f32);
void drawSlotLabel(s32, f32);
void drawHudBarSlot(s32, f32);

/* Fades the HUD status tints to alpha (0..1), then draws the team-status panel, a label per slot when there is exactly one, and the bar slots. */ void drawHudStatusPanels(f32 alpha) {
    s32 i;
    if (alpha != 0.0f) {
        gHudTint.a = (u8)(alpha * 192.0f);
        for (i = 0; i < 4; i++) {
            gTeamColors[i].a = (u8)(alpha * 192.0f);
        }
        for (i = 0; i < 3; i++) {
            gMemberColors[i].a = (u8)(alpha * 192.0f);
        }
        if ((*(s16 *)(gRenderState + 0x328E4)) == 1) {
            drawTeamStatusHud(alpha);
        }
        for (i = 0; i < (*(s16 *)(gRenderState + 0x328E4)); i++) {
            if ((*(s16 *)(gRenderState + 0x328E4)) == 1) {
                drawSlotLabel(i, alpha);
            }
            drawHudBarSlot(i, alpha);
        }
    }
}

