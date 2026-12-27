#include "common_local_source_940597839246.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx_t;

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[0x2C];
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Mat;

#define OS_K0_TO_PHYSICAL(x) ((u32)(x) - 0x80000000)

#define PKT(g, a, b) { \
    Gfx *_g = (g)++; \
    _g->w0 = (u32)(a); \
    _g->w1 = (u32)(b); \
}

void func_8000EFB8(Vec3f *);
void *func_8001453C(void);
Vtx_t *func_80014604(s32);
void func_80014F64(void *, s32);
void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);
void guMtxIdent(void *);

extern Mat D_80084C90;
extern s8 D_80084CBC;
extern s8 D_80084CBD;
extern s8 D_80084CBE;
extern s8 D_80084CBF;
extern s32 D_800E0F1C;
extern s32 D_800E601C;
extern Gfx *D_800EACAC;

void func_800546E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    void *mtx1;
    void *mtx2;
    Vec3f dir;
    Vtx_t *vtx;

    D_80084C90.r = arg5;
    D_80084C90.g = arg6;
    D_80084C90.b = arg7;
    D_80084C90.a = arg8;
    func_80014F64(&D_80084C90, 1);
    mtx1 = func_8001453C();
    guOrtho(mtx1, 0.0f, (f32)D_800E0F1C, (f32)(-D_800E601C), 0.0f, -1.0f, 1.0f, 1.0f);
    PKT(D_800EACAC, 0xDA380007, OS_K0_TO_PHYSICAL(mtx1));
    mtx2 = func_8001453C();
    guMtxIdent(mtx2);
    PKT(D_800EACAC, 0xDA380003, OS_K0_TO_PHYSICAL(mtx2));
    dir.x = arg3 - arg1;
    dir.y = arg0 - arg2;
    dir.z = 0.0f;
    func_8000EFB8(&dir);
    vtx = func_80014604(4);
    vtx[0].ob[0] = (f32)arg0 + dir.x * (f32)arg4;
    vtx[0].ob[1] = (f32)(-arg1) + dir.y * (f32)arg4;
    vtx[1].ob[0] = (f32)arg0 + (-dir.x) * (f32)arg4;
    vtx[1].ob[1] = (f32)(-arg1) + (-dir.y) * (f32)arg4;
    vtx[2].ob[0] = (f32)arg2 + (-dir.x) * (f32)arg4;
    vtx[2].ob[1] = (f32)(-arg3) + (-dir.y) * (f32)arg4;
    vtx[3].ob[0] = (f32)arg2 + dir.x * (f32)arg4;
    vtx[3].ob[1] = (f32)(-arg3) + dir.y * (f32)arg4;
    PKT(D_800EACAC, 0x01004008, vtx);
    PKT(D_800EACAC, 0x07000204, 0x00000406);
}
