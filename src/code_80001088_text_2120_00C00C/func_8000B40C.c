#include "common_local_source_940597837918.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad00[0x18];
    f32 scale;
    u8 pad1C[0x04];
    s32 x;
    s32 y;
    s32 z;
    u8 pad2C[0x18];
    s32 id;
    void *mat;
} Obj;

typedef struct {
    u8 pad00[0x1A4];
    s32 id;
} Ctx;

void func_8000F8D8(void *, void *);
void *func_8001453C(void);
void func_8000F5A8(void *, f32, f32, f32);
void func_80010D3C(void *, s32, s32, s32);
void func_80010D78(void *, void *);
void func_8002528C(void *, s32);
extern s32 D_8007E2F0;
extern Ctx *D_8007E300;
extern s32 D_800814A0;
extern Gfx *D_800EACAC;

void func_8000B40C(Obj *arg0) {
    u8 sp10[0x40];
    f32 scale;
    void *mtx;

    if (D_8007E300->id != arg0->id) {
        mtx = func_8001453C();
        if (D_8007E2F0 & 1) {
            scale = arg0->scale * 1.5;
        } else {
            scale = arg0->scale;
        }
        func_8000F8D8(sp10, arg0->mat);
        func_8000F5A8(sp10, scale, scale, scale);
        func_80010D3C(sp10, arg0->x, arg0->y, arg0->z);
        func_80010D78(sp10, mtx);
        {
            Gfx *g = D_800EACAC++;
            g->w0 = 0xDA380003;
            g->w1 = (u32)((s32)mtx - 0x80000000);
        }
        func_8002528C(&D_800814A0, 0);
    }
}
