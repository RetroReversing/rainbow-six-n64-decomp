#include "common_local_source_940597838066.h"

typedef struct {
    u8 pad0[8];
    u16 button;
} Pad;

typedef struct {
    u8 pad0[0x3108];
    Pad *m3108;
} GameData;

typedef struct {
    u8 pad0[2];
    s16 f2;
} Sub18;

typedef struct {
    u8 pad0[0x18];
    Sub18 *f18;
} Obj32A80;

typedef struct {
    u8 pad0[0x32A80];
    Obj32A80 *m32A80;
} GlobalData;

typedef struct {
    u8 pad0[4];
    s32 id;
} Obj7E6A0;

typedef struct {
    u8 pad0[0x2C0];
    s32 f2C0;
    u8 pad2C4[0x484];
    s32 f748;
    u8 pad74C[0x10];
    void *f75C;
} Actor;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    s8 *name;
    s32 *flag;
    s32 pad[2];
} Cheat;

void setTextPos(f32, f32);
void drawText(s8 *);
s32 getActorAction(Actor *);
s32 getActorActionParam(Actor *);
s8 *getActionName(s32);
s8 *appendString(s8 *, s8 *);
s32 sprintf(s8 *, s8 *, ...);

extern s32 gDebugPage;
extern Cheat debugCheats[];
extern s32 debugMenuCursor;
extern Obj7E6A0 *gCurLevel;
extern Actor *gReticleTarget;
extern Vec3 *debugPosOffset;
extern f32 debugFloatValue;
extern s8 D_80087780[];
extern s8 D_8008779C[];
extern s8 D_800877AC[];
extern s8 D_800877B8[];
extern s8 D_800877C0[];
extern s8 D_800877C8[];
extern s8 D_800877D0[];
extern s8 D_800877DC[];
extern s8 D_800877EC[];
extern s8 D_800877F0[];
extern GlobalData gRenderState;
extern GameData gWorld;

/* Draws the debug menu page. Pad up/down moves the cursor (wrapping), the last row shows the position offset and the one before shows the reticle target; other rows toggle their cheat on/off. */
void drawDebugMenu(void) {
    s8 buf[0x80];
    s8 tmp[0x40];
    Actor *target;
    s8 *actionName;
    s32 lastRow;

    setTextPos(32.0f, 32.0f);
    lastRow = 15;
    if (gWorld.m3108->button & 0x400) {
        debugMenuCursor++;
        if (debugMenuCursor > lastRow) {
            debugMenuCursor = 0;
            gDebugPage = 0;
        }
    }
    if (gWorld.m3108->button & 0x800) {
        debugMenuCursor--;
        if (debugMenuCursor < 0) {
            debugMenuCursor = lastRow;
        }
    }
    if (debugMenuCursor == lastRow - 1) {
        target = gReticleTarget;
        if (target != NULL) {
            actionName = getActionName(getActorAction(target));
            sprintf(buf, D_80087780, target->f748, target->f75C, actionName, getActorActionParam(target), target->f2C0);
        } else {
            sprintf(buf, D_8008779C);
        }
    } else if (debugMenuCursor == lastRow) {
        if (debugPosOffset == NULL) {
            sprintf(buf, D_800877AC);
        } else {
            buf[0] = 0;
            if (gRenderState.m32A80->f18 != NULL) {
                sprintf(tmp, D_800877B8, gCurLevel->id, gRenderState.m32A80->f18->f2);
                appendString(buf, tmp);
            }
            if (debugPosOffset->x < 0.0f) {
                sprintf(tmp, D_800877C0, debugPosOffset->x / 30.48);
            } else {
                sprintf(tmp, D_800877C8, debugPosOffset->x / 30.48);
            }
            appendString(buf, tmp);
            if (debugPosOffset->y < 0.0f) {
                sprintf(tmp, D_800877C0, debugPosOffset->y / 30.48);
            } else {
                sprintf(tmp, D_800877C8, debugPosOffset->y / 30.48);
            }
            appendString(buf, tmp);
            if (debugPosOffset->z < 0.0f) {
                sprintf(tmp, D_800877C0, debugPosOffset->z / 30.48);
            } else {
                sprintf(tmp, D_800877C8, debugPosOffset->z / 30.48);
            }
            appendString(buf, tmp);
            if (debugFloatValue < 0.0f) {
                sprintf(tmp, D_800877D0, debugFloatValue);
            } else {
                sprintf(tmp, D_800877D0, debugFloatValue);
            }
            appendString(buf, tmp);
        }
    } else {
        if (gWorld.m3108->button & 0x300) {
            *debugCheats[debugMenuCursor].flag = 1 - *debugCheats[debugMenuCursor].flag;
        }
        gWorld.m3108->button &= ~0x200;
        gWorld.m3108->button &= ~0x100;
        gWorld.m3108->button &= ~0x400;
        gWorld.m3108->button &= ~0x800;
        setTextPos(32.0f, 32.0f);
    lastRow = 15;
        sprintf(buf, D_800877DC, debugCheats[debugMenuCursor].name, (*debugCheats[debugMenuCursor].flag != 0) ? D_800877EC : D_800877F0);
    }
    drawText(buf);
}
