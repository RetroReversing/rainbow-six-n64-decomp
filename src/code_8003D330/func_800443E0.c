#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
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

void func_800443E0(void) {
    Obj *obj1;
    Obj *obj2;
    u32 now;
    f32 dt1;
    f32 dt2;
    f32 sx;
    f32 sy;
    f32 vx;
    f32 vy;
    f32 sp1;
    f32 sp2;
    u8 hitX;
    u8 hitY;

    while (1) {
        yieldCurrentTask(1);
        if (gMenuScroll == NULL || gMenuScroll->active == 0) {
            continue;
        }

        obj1 = gMenuScroll->obj1;
        obj2 = gMenuScroll->obj2;
        now = osGetCount();
        if (gMenuScroll->lastCount == 0) {
            gMenuScroll->lastCount = now;
        }

        dt1 = ((f64)OS_CYCLES_TO_USEC(now - gMenuScroll->lastCount) / 1000000.0) / (f64)gMenuScroll->scale1;
        if (obj2 != NULL) {
            dt2 = ((f64)OS_CYCLES_TO_USEC(now - gMenuScroll->lastCount) / 1000000.0) / (f64)gMenuScroll->scale2;
        }
        gMenuScroll->lastCount = now;

        sx = (f32)gWorld.pad->stickX;
        sy = (f32)gWorld.pad->stickY;
        sx = (sx < 80.0f) ? sx : 80.0f;
        sy = (sy < 80.0f) ? sy : 80.0f;
        sx = (sx > -80.0f) ? sx : -80.0f;
        sy = (sy > -80.0f) ? sy : -80.0f;

        if (sx > 0.0f) {
            sx -= 12.0f;
            sx = (sx > 0.0f) ? sx : 0.0f;
        } else {
            sx += 12.0f;
            sx = (sx < 0.0f) ? sx : 0.0f;
        }
        if (sy > 0.0f) {
            sy -= 12.0f;
            sy = (sy > 0.0f) ? sy : 0.0f;
        } else {
            sy += 12.0f;
            sy = (sy < 0.0f) ? sy : 0.0f;
        }

        if ((sx == 0.0f) & (sy == 0.0f)) {
            continue;
        }

        vx = sx / 68.0f;
        vy = sy / 68.0f;
        if (gMenuScroll->invY1 == 0) {
            vy = -vy;
        }

        if (vx > 0.0f) {
            vx = (f32)((f64)sinDeg((f32)(270.0 - (f64)vx * 90.0)) + 1.0);
        } else {
            vx = (f32)-((f64)sinDeg((f32)(270.0 - (f64)vx * 90.0)) + 1.0);
        }
        if (vy > 0.0f) {
            vy = (f32)((f64)sinDeg((f32)(270.0 - (f64)vy * 90.0)) + 1.0);
        } else {
            vy = (f32)-((f64)sinDeg((f32)(270.0 - (f64)vy * 90.0)) + 1.0);
        }

        sp1 = (f32)gRenderState.speed * dt1;
        if (obj2 != NULL) {
            sp2 = (f32)gRenderState.speed * dt2;
        }

        (*obj1->pos)[0] += vx * sp1;
        (*obj1->pos)[1] += vy * sp1;

        hitX = 0;
        hitY = 0;
        if ((*obj1->pos)[0] < gMenuScroll->rect1->x) {
            (*obj1->pos)[0] = gMenuScroll->rect1->x;
            hitX = 1;
        }
        if ((*obj1->pos)[0] > gMenuScroll->rect1->w - *obj1->size) {
            (*obj1->pos)[0] = gMenuScroll->rect1->w - *obj1->size;
            hitX = 1;
        }
        if ((*obj1->pos)[1] < gMenuScroll->rect1->y) {
            (*obj1->pos)[1] = gMenuScroll->rect1->y;
            hitY = 1;
        }
        if ((*obj1->pos)[1] > gMenuScroll->rect1->h - *obj1->size) {
            (*obj1->pos)[1] = gMenuScroll->rect1->h - *obj1->size;
            hitY = 1;
        }

        if (obj2 != NULL) {
            if (gMenuScroll->invY2 != gMenuScroll->invY1) {
                vy = -vy;
            }
            if (hitX) {
                Cursor *c = gMenuScroll;
                (*obj2->pos)[0] += vx * sp2;
                if ((*obj2->pos)[0] < c->rect2->x) {
                    (*obj2->pos)[0] = c->rect2->x;
                }
                if ((*obj2->pos)[0] > gMenuScroll->rect2->w - *obj2->size) {
                    (*obj2->pos)[0] = gMenuScroll->rect2->w - *obj2->size;
                }
            }
            if (hitY) {
                (*obj2->pos)[1] += vy * sp2;
                if ((*obj2->pos)[1] < gMenuScroll->rect2->y) {
                    (*obj2->pos)[1] = gMenuScroll->rect2->y;
                }
                if ((*obj2->pos)[1] > gMenuScroll->rect2->h - *obj2->size) {
                    (*obj2->pos)[1] = gMenuScroll->rect2->h - *obj2->size;
                }
            }
        }
    }
}

