#include "common_local_source_940597838118.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[0x38];
    s32 f38;
    s32 f3C;
} Arg;

typedef struct {
    u8 pad0[0x54];
    u8 m54[0x48];
    f32 f9C;
    f32 fA0;
} ObjE304;

typedef struct {
    u8 pad0[0x9C];
    u8 m9C[0x48];
} ObjE300;

typedef struct {
    u8 pad0[0x30090];
    u8 m30090[0x48];
} State8F;

typedef struct {
    u8 pad0[0x7CFC];
    Gfx *gdl;
} StateE2;

void func_800101E4(void *, void *, void *);
void func_80010D78(void *, void *);
void func_8001306C(void *);
void func_800135D0(void *, f32, f32);
void *func_8001453C(void);

extern s32 D_8007C71C;
extern ObjE300 *D_8007E300;
extern ObjE304 *D_8007E304;
extern State8F gRenderState;
extern StateE2 D_800E2FB0;
static inline Gfx *next_gdl(void) { return D_800E2FB0.gdl++; }

void func_800159C0(Arg *arg0) {
    void *mtx;
    Gfx *g;

    if (D_8007E304 != NULL && D_8007E300 != NULL && arg0->f3C != 0) {
        if (D_8007C71C != 0) {
            arg0->f3C = D_8007C71C;
        }
        if ((f32)arg0->f38 != D_8007E304->f9C || (f32)arg0->f3C != D_8007E304->fA0) {
            func_800135D0(D_8007E304, (f32)arg0->f38, (f32)arg0->f3C);
            func_8001306C(D_8007E304);
            func_800101E4(gRenderState.m30090, D_8007E300->m9C, D_8007E304->m54);
            mtx = func_8001453C();
            func_80010D78(gRenderState.m30090, mtx);
            g = next_gdl();
            g->w0 = 0xDA380007;
            g->w1 = (u32)mtx - 0x80000000;
        }
    }
}
