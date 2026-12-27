#include "common_local_source_940597838572.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    u8 pad0[0x38];
    f32 minX;
    f32 minY;
    u8 pad40[4];
    f32 maxX;
    f32 maxY;
    u8 pad4C[0x64];
    f32 w;
    f32 h;
} Cam;

typedef struct {
    Vec3f pos;
    u8 padC[0x7C];
    s32 idx;
} Player;

typedef struct {
    Vec3f pos;
    u8 padC[0x74];
    s32 flags;
    u8 pad84[0x50];
    s32 vis[4];
    Vec2f screen[4];
    u8 pad104[0x644];
    s32 dead;
    u8 pad74C[0xC];
    s32 flags2;
} Actor;

extern Vec3f *func_80004ED8(Actor *, s32);
extern f32 func_8000EF40(void *, void *);
extern s32 func_8001638C(f32, f32, f32, f32 *, f32 *);
extern s32 func_80027D3C(void *, void *, s32);

extern Player *D_8007E300;
extern Cam *D_8007E304;
extern s32 D_80083C18;
extern s32 D_80083F34;
extern s32 D_800E9910;

void func_8002F060(Actor *arg0) {
    Vec3f eye;
    Vec3f *target;
    s32 idx;
    s32 ret;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    Vec2f *scr;
    s32 w;
    s32 h;
    f32 d;
    f32 r;

    w = D_8007E304->w;
    h = D_8007E304->h;

    if (D_800E9910 == 4) {
        x0 = D_8007E304->minX + w / 4.0;
        x1 = D_8007E304->maxX - w / 4.0;
        y0 = D_8007E304->minY + 8.0;
        y1 = D_8007E304->maxY - 8.0;
    } else {
        x0 = D_8007E304->minX + w / 3.0;
        x1 = D_8007E304->maxX - w / 3.0;
        y0 = D_8007E304->minY + h / 3.0;
        y1 = D_8007E304->maxY - h / 3.0;
    }
    idx = D_8007E300->idx;
    arg0->vis[idx] = 0;
    if (((arg0->flags & 1) && (arg0->flags2 & 1) && (arg0->dead == 0)) ||
        ((D_80083F34 != 0) && (arg0->flags2 & 1))) {
        eye.x = D_8007E300->pos.x;
        eye.y = D_8007E300->pos.y;
        eye.z = D_8007E300->pos.z + 152.4;
        d = func_8000EF40(arg0, &eye);
        r = 3810.0 - D_80083C18 * 762.0;
        if (d < r * r) {
            target = func_80004ED8(arg0, 4);
            if (target != NULL && func_80027D3C(&eye, target, 1) != 0) {
                scr = &arg0->screen[idx];
                ret = func_8001638C(target->x, target->y, target->z, &scr->x, &scr->y);
                if (ret == 1) {
                    if (scr->x > x0 && scr->x < x1 && scr->y > y0 && scr->y < y1) {
                        arg0->vis[idx] = ret;
                    }
                }
            }
        }
    }
}
