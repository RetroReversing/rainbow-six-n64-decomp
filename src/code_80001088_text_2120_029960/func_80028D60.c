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

extern volatile s32 D_8007C6B0;
extern Obj *D_8007E300;
extern Cam *D_8007E304;
extern Target *D_80081730;
extern s32 D_80083C14;
extern s32 D_80083C30;
extern s32 D_800894A8;
extern u8 D_8008A4D0[];
extern Color D_8008A4FC[2];
extern f32 D_800BFB64;
extern Target *D_800C4800[];
extern f32 D_800E61A4;

extern void func_80005448(void);
extern void func_80005964(s32, f32, f32, f32, f32);
extern void func_80013C30(Cam *);
extern void func_80014F64(void *, s32);
extern s32 func_80039AF4(Player *);
extern s32 func_80039B14(Player *);

void func_80028D60(void) {
    f32 tx;
    f32 ty;
    f32 cur;
    f32 dst;
    f32 diff;
    f32 sx;
    f32 sy;
    s32 i;
    s32 draw;
    s32 slot;
    s32 id;
    void *pl;
    Cross *c;

    if (D_80083C14 != 0) {
        return;
    }
    func_80013C30(D_8007E304);
    D_8008A4FC[0].r = 0x80;
    D_8008A4FC[0].g = 0;
    D_8008A4FC[1].r = 0x40;
    D_8008A4FC[1].g = 0;
    tx = D_8007E304->cx;
    ty = D_8007E304->cy;
    pl = D_8007E300->cross.player;
    c = &D_8007E300->cross;
    c->tgt = NULL;
    draw = c->flags & 1;
    if (pl != NULL) {
        if (func_80039AF4(pl) || func_80039B14(pl)) {
            draw = 0;
        }
        slot = ((Player *)pl)->idx - 1;
        c->dst = ((Player *)pl)->spread * 100.0f;
    } else {
        slot = 0;
        c->dst = 0.0f;
        draw = 0;
    }
    D_80081730 = NULL;
    if (draw) {
        for (i = 0; i < D_80083C30; i++) {
            pl = D_800C4800[i];
            if (((Target *)pl)->vis[slot] != 0) {
                c->tgt = pl;
                tx = ((Target *)pl)->screen[slot].x;
                ty = ((Target *)pl)->screen[slot].y;
                D_80081730 = pl;
                if (D_8007C6B0 & 8) {
                    D_8008A4FC[0].r = 0xFF;
                    D_8008A4FC[0].g = 0;
                    D_8008A4FC[1].r = 0x80;
                    D_8008A4FC[1].g = 0;
                }
                break;
            }
        }
    }
    cur = c->cur;
    dst = c->dst;
    diff = cur - dst;
    if (diff < 0.0f) {
        diff = -diff;
    }
    if (diff < 2.0) {
        c->cur = dst;
    } else if (cur > dst) {
        c->cur = cur - 5.0;
    } else if (cur < dst) {
        c->cur = cur + 5.0;
    }
    if (c->cur > 100.0) {
        c->cur = 100.0f;
    }
    if (c->cur < 6.0) {
        c->cur = 6.0f;
    }
    func_80005448();
    func_80014F64(D_8008A4D0, 0);
    c->x += (tx - c->x) * 0.33;
    c->y += (ty - c->y) * 0.33;
    id = D_800894A8;
    sx = D_800BFB64;
    sy = D_800E61A4;
    func_80005964(id + 1, c->x - c->cur * sx, c->y, sx, sy);
    func_80005964(id + 1, c->x + c->cur * sx, c->y, sx, sy);
    func_80005964(id + 2, c->x, c->y - c->cur * sy, sx, sy);
    func_80005964(id + 2, c->x, c->y + c->cur * sy, sx, sy);
    func_80005964(id, c->x, c->y, sx, sy);
}
