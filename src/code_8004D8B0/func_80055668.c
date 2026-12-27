#include "common_local_source_940597839249.h"

typedef f32 Mtx[4][4];

typedef struct {
    u8 pad0[0xA8];
} EntryA8;

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

void func_800101E4(Mtx *, Mtx *, Mtx *);
Mtx *func_8001453C(void);
void guOrtho(Mtx *, f32, f32, f32, f32, f32, f32, f32);
void setIdentityMtx(Mtx *);
void func_8000F558(Mtx *, f32, f32, f32);
void func_80010A68(Mtx *, f32, f32, f32);
void func_80010D3C(Mtx *, f32, f32, f32);
void func_80010D78(Mtx *, Mtx *);
void func_80014F64(void *, s32);
void func_8002528C(EntryA8 *, s32);
extern EntryA8 D_8007E6B0[];
extern u8 D_80084D90[];
extern s32 D_800E0F1C;
extern s32 D_800E601C;
extern Gfx *D_800EACAC;

void func_80055668(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 arg6) {
    Mtx sp20;
    Mtx sp60;
    Mtx spA0;
    Mtx spE0;
    Mtx sp120;
    Mtx *m1;
    Mtx *m2;
    Gfx *g1;
    Gfx *g2;

    m1 = func_8001453C();
    guOrtho(m1, 0.0f, D_800E0F1C, -D_800E601C, 0.0f, -10000.0f, 10000.0f, 1.0f);
    g1 = D_800EACAC;
    D_800EACAC = g1 + 1;
    g1->w0 = 0xDA380007;
    g1->w1 = (u32)m1 - 0x80000000;
    setIdentityMtx(&sp20);
    func_80010A68(&spA0, arg3, arg4, arg5);
    func_8000F558(&sp60, arg6, arg6, arg6);
    func_80010D3C(&sp20, arg1, -arg2, 0.0f);
    func_800101E4(&spE0, &sp60, &sp20);
    func_800101E4(&sp120, &spA0, &spE0);
    m2 = func_8001453C();
    func_80010D78(&sp120, m2);
    g2 = D_800EACAC;
    D_800EACAC = g2 + 1;
    g2->w0 = 0xDA380003;
    g2->w1 = (u32)m2 - 0x80000000;
    func_80014F64(D_80084D90, 1);
    func_8002528C(&D_8007E6B0[arg0], 0);
}
