#include "common_local_source_940597838456.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    u8 pad0[0xD4];
    s32 vis[4];
    Vec2f screen[4];
} Target;

typedef struct {
    u8 pad0[0x720];
    f32 spread;
    u8 pad724[0x40];
    s32 idx;
} Player;

typedef struct {
    s32 flags;
    f32 x;
    f32 y;
    f32 cur;
    f32 dst;
    Target *tgt;
    Player *player;
} Cross;

typedef struct {
    u8 pad0[0x18C];
    Cross cross;
} Obj;

typedef struct {
    u8 pad0[0xA8];
    f32 cx;
    f32 cy;
} Cam;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

extern volatile s32 gObjAnimTick;
extern Obj *gCurObj;
extern Cam *gCurViewport;
extern Target *gReticleTarget;
extern s32 gPaused;
extern s32 gActorCount;
extern s32 D_800894A8;
extern u8 D_8008A4D0[];
extern Color gReticleColors[2];
extern f32 D_800BFB64;
extern Target *gActorList[];
extern f32 gScreenScaleY;

extern void clearCachedRenderRefs(void);
extern void drawTexEntry(s32, f32, f32, f32, f32);
extern void gfxSetScissor(Cam *);
extern void applyMaterialState(void *, s32);
extern s32 isCurrentSlotIdle(Player *);
extern s32 isCurrentSlotReady(Player *);

/* Updates and draws the targeting reticle for the current object's player: it chases the
   locked target's screen position, eases its spread toward the player's spread (clamped
   6..100), and draws four tick sprites around the centre. The reticle turns red when a
   target is locked, and is hidden when the player is dead or the flag at gPaused is set. */
/* Updates and draws the targeting reticle for the current object's player: it chases the locked target's screen position, eases its spread toward the player's spread (clamped 6..100), and draws four tick sprites around the centre. While a target is locked and bit 8 of D_8007C6B0 is set, the reticle colours brighten; it is hidden when the player fails the checks in isCurrentSlotIdle/isCurrentSlotReady or when gPaused is set. */ /* Updates and draws the targeting reticle for the current object's player: it chases the locked target's screen position, eases its spread toward the player's spread (clamped 6..100), and draws four tick sprites around the centre. While a target is locked and bit 8 of gObjAnimTick is set, the reticle colours brighten; it is hidden when the player fails the checks in isCurrentSlotIdle/isCurrentSlotReady or when gPaused is set. */ /* Updates and draws the targeting reticle for the current object's player: it chases the locked target's screen position, eases its spread toward the player's spread (clamped 6..100), and draws four tick sprites around the centre. The reticle turns red while a target is locked, and is hidden when the player fails the checks in isCurrentSlotIdle/isCurrentSlotReady or when gPaused is set. */ void updateTargetReticle(void) {
    f32 targetX;
    f32 targetY;
    f32 cur;
    f32 dst;
    f32 diff;
    f32 scaleX;
    f32 scaleY;
    s32 i;
    s32 drawReticle;
    s32 playerSlot;
    s32 spriteBase;
    void *player;
    Cross *cross;

    if (gPaused != 0) {
        return;
    }
    gfxSetScissor(gCurViewport);
    gReticleColors[0].r = 0x80;
    gReticleColors[0].g = 0;
    gReticleColors[1].r = 0x40;
    gReticleColors[1].g = 0;
    targetX = gCurViewport->cx;
    targetY = gCurViewport->cy;
    player = gCurObj->cross.player;
    cross = &gCurObj->cross;
    cross->tgt = NULL;
    drawReticle = cross->flags & 1;
    if (player != NULL) {
        if (isCurrentSlotIdle(player) || isCurrentSlotReady(player)) {
            drawReticle = 0;
        }
        playerSlot = ((Player *)player)->idx - 1;
        cross->dst = ((Player *)player)->spread * 100.0f;
    } else {
        playerSlot = 0;
        cross->dst = 0.0f;
        drawReticle = 0;
    }
    gReticleTarget = NULL;
    if (drawReticle) {
        for (i = 0; i < gActorCount; i++) {
            player = gActorList[i];
            if (((Target *)player)->vis[playerSlot] != 0) {
                cross->tgt = player;
                targetX = ((Target *)player)->screen[playerSlot].x;
                targetY = ((Target *)player)->screen[playerSlot].y;
                gReticleTarget = player;
                if (gObjAnimTick & 8) {
                    gReticleColors[0].r = 0xFF;
                    gReticleColors[0].g = 0;
                    gReticleColors[1].r = 0x80;
                    gReticleColors[1].g = 0;
                }
                break;
            }
        }
    }
    cur = cross->cur;
    dst = cross->dst;
    diff = cur - dst;
    if (diff < 0.0f) {
        diff = -diff;
    }
    if (diff < 2.0) {
        cross->cur = dst;
    } else if (cur > dst) {
        cross->cur = cur - 5.0;
    } else if (cur < dst) {
        cross->cur = cur + 5.0;
    }
    if (cross->cur > 100.0) {
        cross->cur = 100.0f;
    }
    if (cross->cur < 6.0) {
        cross->cur = 6.0f;
    }
    clearCachedRenderRefs();
    applyMaterialState(D_8008A4D0, 0);
    cross->x += (targetX - cross->x) * 0.33;
    cross->y += (targetY - cross->y) * 0.33;
    spriteBase = D_800894A8;
    scaleX = D_800BFB64;
    scaleY = gScreenScaleY;
    drawTexEntry(spriteBase + 1, cross->x - cross->cur * scaleX, cross->y, scaleX, scaleY);
    drawTexEntry(spriteBase + 1, cross->x + cross->cur * scaleX, cross->y, scaleX, scaleY);
    drawTexEntry(spriteBase + 2, cross->x, cross->y - cross->cur * scaleY, scaleX, scaleY);
    drawTexEntry(spriteBase + 2, cross->x, cross->y + cross->cur * scaleY, scaleX, scaleY);
    drawTexEntry(spriteBase, cross->x, cross->y, scaleX, scaleY);
}
