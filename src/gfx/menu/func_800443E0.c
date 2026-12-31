#include "common_local_source_940597838949.h"

typedef struct {
    f32 x;
    f32 y;
    f32 pad8;
    f32 w;
    f32 h;
} Rect;

typedef struct {
    u8 pad0[8];
    s16 *size;      /* 0x08 */
    s16 **pos;      /* 0x0C */
} Obj;

typedef struct {
    u8 active;      /* 0x00 */
    u8 pad1[3];
    Obj *obj1;      /* 0x04 */
    Rect *rect1;    /* 0x08 */
    f32 scale1;     /* 0x0C */
    s32 invY1;      /* 0x10 */
    Obj *obj2;      /* 0x14 */
    Rect *rect2;    /* 0x18 */
    f32 scale2;     /* 0x1C */
    s32 invY2;      /* 0x20 */
    u32 lastCount;  /* 0x24 */
} Cursor;

typedef struct {
    u8 pad0[2];
    s8 stickX;
    s8 stickY;
} ContPad;

typedef struct {
    u8 pad0[0x3100];
    ContPad *pad;
} StateE2;

typedef struct {
    u8 pad0[0x518EC];
    s32 speed;
} State8F;

void yieldCurrentTask(s32);
f32 sinDeg(f32);
u32 osGetCount(void);

extern Cursor *gMenuScroll;
extern State8F gRenderState;
extern StateE2 gWorld;

#define OS_CYCLES_TO_USEC(c) (((u64)(c) * 64ULL) / 3000ULL)

/* Per-frame menu scroll task: reads the analog stick (with a 12-unit dead zone, clamped to +-80), moves the primary cursor object along a sine-eased direction scaled by elapsed time, clamps it to its rectangle, and moves the secondary object when the primary hits an edge. */
void runMenuScrollTask(void) {
    Obj *primaryObj;
    Obj *secondaryObj;
    u32 now;
    f32 primaryDt;
    f32 secondaryDt;
    f32 stickDx;
    f32 stickDy;
    f32 dirX;
    f32 dirY;
    f32 primaryStep;
    f32 secondaryStep;
    u8 hitX;
    u8 hitY;

    while (1) {
        yieldCurrentTask(1);
        if (gMenuScroll == NULL || gMenuScroll->active == 0) {
            continue;
        }

        primaryObj = gMenuScroll->obj1;
        secondaryObj = gMenuScroll->obj2;
        now = osGetCount();
        if (gMenuScroll->lastCount == 0) {
            gMenuScroll->lastCount = now;
        }

        primaryDt = ((f64)OS_CYCLES_TO_USEC(now - gMenuScroll->lastCount) / 1000000.0) / (f64)gMenuScroll->scale1;
        if (secondaryObj != NULL) {
            secondaryDt = ((f64)OS_CYCLES_TO_USEC(now - gMenuScroll->lastCount) / 1000000.0) / (f64)gMenuScroll->scale2;
        }
        gMenuScroll->lastCount = now;

        stickDx = (f32)gWorld.pad->stickX;
        stickDy = (f32)gWorld.pad->stickY;
        stickDx = (stickDx < 80.0f) ? stickDx : 80.0f;
        stickDy = (stickDy < 80.0f) ? stickDy : 80.0f;
        stickDx = (stickDx > -80.0f) ? stickDx : -80.0f;
        stickDy = (stickDy > -80.0f) ? stickDy : -80.0f;

        if (stickDx > 0.0f) {
            stickDx -= 12.0f;
            stickDx = (stickDx > 0.0f) ? stickDx : 0.0f;
        } else {
            stickDx += 12.0f;
            stickDx = (stickDx < 0.0f) ? stickDx : 0.0f;
        }
        if (stickDy > 0.0f) {
            stickDy -= 12.0f;
            stickDy = (stickDy > 0.0f) ? stickDy : 0.0f;
        } else {
            stickDy += 12.0f;
            stickDy = (stickDy < 0.0f) ? stickDy : 0.0f;
        }

        if ((stickDx == 0.0f) & (stickDy == 0.0f)) {
            continue;
        }

        dirX = stickDx / 68.0f;
        dirY = stickDy / 68.0f;
        if (gMenuScroll->invY1 == 0) {
            dirY = -dirY;
        }

        if (dirX > 0.0f) {
            dirX = (f32)((f64)sinDeg((f32)(270.0 - (f64)dirX * 90.0)) + 1.0);
        } else {
            dirX = (f32)-((f64)sinDeg((f32)(270.0 - (f64)dirX * 90.0)) + 1.0);
        }
        if (dirY > 0.0f) {
            dirY = (f32)((f64)sinDeg((f32)(270.0 - (f64)dirY * 90.0)) + 1.0);
        } else {
            dirY = (f32)-((f64)sinDeg((f32)(270.0 - (f64)dirY * 90.0)) + 1.0);
        }

        primaryStep = (f32)gRenderState.speed * primaryDt;
        if (secondaryObj != NULL) {
            secondaryStep = (f32)gRenderState.speed * secondaryDt;
        }

        (*primaryObj->pos)[0] += dirX * primaryStep;
        (*primaryObj->pos)[1] += dirY * primaryStep;

        hitX = 0;
        hitY = 0;
        if ((*primaryObj->pos)[0] < gMenuScroll->rect1->x) {
            (*primaryObj->pos)[0] = gMenuScroll->rect1->x;
            hitX = 1;
        }
        if ((*primaryObj->pos)[0] > gMenuScroll->rect1->w - *primaryObj->size) {
            (*primaryObj->pos)[0] = gMenuScroll->rect1->w - *primaryObj->size;
            hitX = 1;
        }
        if ((*primaryObj->pos)[1] < gMenuScroll->rect1->y) {
            (*primaryObj->pos)[1] = gMenuScroll->rect1->y;
            hitY = 1;
        }
        if ((*primaryObj->pos)[1] > gMenuScroll->rect1->h - *primaryObj->size) {
            (*primaryObj->pos)[1] = gMenuScroll->rect1->h - *primaryObj->size;
            hitY = 1;
        }

        if (secondaryObj != NULL) {
            if (gMenuScroll->invY2 != gMenuScroll->invY1) {
                dirY = -dirY;
            }
            if (hitX) {
                Cursor *c = gMenuScroll;
                (*secondaryObj->pos)[0] += dirX * secondaryStep;
                if ((*secondaryObj->pos)[0] < c->rect2->x) {
                    (*secondaryObj->pos)[0] = c->rect2->x;
                }
                if ((*secondaryObj->pos)[0] > gMenuScroll->rect2->w - *secondaryObj->size) {
                    (*secondaryObj->pos)[0] = gMenuScroll->rect2->w - *secondaryObj->size;
                }
            }
            if (hitY) {
                (*secondaryObj->pos)[1] += dirY * secondaryStep;
                if ((*secondaryObj->pos)[1] < gMenuScroll->rect2->y) {
                    (*secondaryObj->pos)[1] = gMenuScroll->rect2->y;
                }
                if ((*secondaryObj->pos)[1] > gMenuScroll->rect2->h - *secondaryObj->size) {
                    (*secondaryObj->pos)[1] = gMenuScroll->rect2->h - *secondaryObj->size;
                }
            }
        }
    }
}
