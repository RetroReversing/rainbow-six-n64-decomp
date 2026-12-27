#include "common_local_source_940597837848.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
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
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx;

void *func_8001453C();
Vtx *func_80014604();
void func_80005460();
void func_800055A4();
void func_8000F8D8();
void func_80010008();
void func_800108E8(f32 *, f32);
void func_80010D3C(f32 *, f32, f32, f32);
void func_80010D78();
u8 *func_80021F50();

extern u8 *D_8007E300;
extern Gfx *D_800EACAC;

void func_80006760(s32 arg0, Vec3f *arg1, f32 *arg2, f32 arg3) {
    f32 sp10[16];
    f32 sp50[16];
    f32 sp90[16];
    s32 w;
    s32 h;
    u8 *base;
    u8 *entry;
    Vtx *vtx;
    void *mtx;
    Gfx *g;

    base = func_80021F50(arg0, arg1, arg2);
    entry = base + ((arg0 & 0xFF) * 8 + 8);
    func_80005460(base + *(s16 *)(base + 6), base[0]);
    func_800055A4(base + *(s16 *)(entry + 2), entry[6], entry[7], base[0]);
    w = (s32)((f32)entry[1] * arg2[0]);
    h = (s32)((f32)entry[7] * arg2[1]);
    vtx = func_80014604(4);
    vtx[0].ob[0] = -w;
    vtx[0].ob[1] = -h;
    vtx[0].ob[2] = 0;
    vtx[0].tc[0] = 0;
    vtx[0].tc[1] = 0;
    vtx[1].ob[0] = w;
    vtx[1].ob[1] = -h;
    vtx[1].ob[2] = 0;
    vtx[1].tc[0] = entry[1] << 5;
    vtx[1].tc[1] = 0;
    vtx[2].ob[0] = -w;
    vtx[2].ob[1] = h;
    vtx[2].ob[2] = 0;
    vtx[2].tc[0] = 0;
    vtx[2].tc[1] = entry[7] << 5;
    vtx[3].ob[0] = w;
    vtx[3].ob[1] = h;
    vtx[3].ob[2] = 0;
    vtx[3].tc[0] = entry[1] << 5;
    vtx[3].tc[1] = entry[7] << 5;
    if (arg3 != 0.0) {
        func_800108E8(sp50, arg3);
        func_80010008(sp90, sp50, D_8007E300 + 0xDC);
        func_80010D3C(sp90, arg1->x, arg1->y, arg1->z);
    } else {
        func_8000F8D8(sp90, D_8007E300 + 0xDC);
        func_80010D3C(sp90, arg1->x, arg1->y, arg1->z);
    }
    mtx = func_8001453C();
    func_80010D78(sp90, mtx);
    g = D_800EACAC++;
    g->w0 = 0xDA380003;
    g->w1 = (u32)mtx - 0x80000000;
    g = D_800EACAC++;
    g->w0 = 0x01004008;
    g->w1 = (u32)vtx;
    g = D_800EACAC++;
    g->w0 = 0x06000204;
    g->w1 = 0x00020406;
}
