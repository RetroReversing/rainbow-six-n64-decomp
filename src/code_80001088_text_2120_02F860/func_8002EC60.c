#include "common_local_source_940597838570.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x7CFC];
    Gfx *gdl;
} GfxCtx;

typedef struct {
    Vec3f pos;          /* 0x00 */
    u8 pad0C[0x20];
    Vec3f rot;          /* 0x2C */
    u8 mtx[0x48];       /* 0x38 */
    s32 flags;          /* 0x80 */
    u8 pad84[0x1C];
    s32 fA0;            /* 0xA0 */
    u8 padA4[0x4];
    Vec3f scale;        /* 0xA8 */
    Vec3f min;          /* 0xB4 */
    Vec3f max;          /* 0xC0 */
} Obj;

void *func_8001453C(void);
void func_8000F5A8(void *, f32, f32, f32);
void func_80010A68(void *, f32, f32, f32);
void func_80010D3C(void *, f32, f32, f32);
void func_80010D78(void *, void *);
s32 func_80016510(f32 *);
void func_8002528C(s32, s32);

extern Gfx *D_800EACAC;

static inline Gfx *next_gdl(void) {
    return D_800EACAC++;
}

void func_8002EC60(Obj *arg0) {
    f32 box[6];
    f32 t;
    void *mtx;
    Gfx *g;

    box[0] = arg0->min.x + arg0->pos.x;
    box[3] = arg0->max.x + arg0->pos.x;
    box[1] = arg0->min.y + arg0->pos.y;
    box[4] = arg0->max.y + arg0->pos.y;
    box[2] = arg0->min.z + arg0->pos.z;
    t = arg0->max.z; t += arg0->pos.z; box[5] = t;
    if (func_80016510(box)) {
        arg0->flags |= 1;
        t = arg0->rot.x; func_80010A68(arg0->mtx, t, arg0->rot.y, arg0->rot.z + 180.0f);
        func_80010D3C(arg0->mtx, arg0->pos.x, arg0->pos.y, arg0->pos.z);
        func_8000F5A8(arg0->mtx, arg0->scale.x, arg0->scale.y, arg0->scale.z);
        mtx = func_8001453C();
        func_80010D78(arg0->mtx, mtx);
        g = next_gdl();
        g->w0 = 0xDA380003;
        g->w1 = (u32) mtx - 0x80000000;
        func_8002528C(arg0->fA0, 0);
    } else {
        arg0->flags &= ~1;
    }
}
