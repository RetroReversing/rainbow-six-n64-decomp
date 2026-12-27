#include "common_local_source_940597839322.h"

f32 func_80053C84(void);
void func_800391C8(s32);
void func_800545F0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8005BEF0(s32, s32, s32, s32, f32);
void func_8005C284(void *, f32);
s32 func_8005C3A4(void *, f32);

extern u32 D_8008555C;
extern u32 D_80085590;
extern u32 D_800855C4;
extern u32 D_800855F8;
extern s32 D_8008A26C;
extern s32 D_8008A274;
extern s32 D_8008EBE4;
extern s32 D_8008EBE8;
extern s32 D_8008EBEC;
extern s32 D_8008EBF0;
extern u8 gRenderState[];
typedef struct {
    u8 pad0[0x4];
    u8 m4;
    u8 m5;
    u8 pad6[0x16];
    s16 state;
    u8 pad1E[0xA];
    f32 time;
    u8 pad2C[0x4];
    u32 *ptr;
} Obj;

void func_8005E40C(Obj *arg0, f32 arg1) {
    Obj *s = arg0;
    s32 x, y, w, h;
    if (arg0->m4 != 0 && arg0->time == 0.0f) {
        arg0->time = func_80053C84();
    }
    if (s->m5 != 0 && s->time == 0.0f) {
        s->time = func_80053C84();
        switch (s->state) {
            case 0:
                s->ptr = (*(s16 *)(gRenderState + 0x328E4) == 1) ? &D_8008555C : &D_80085590;
                break;
            case 1:
                s->ptr = &D_800855F8;
                break;
            case 2:
                s->ptr = &D_800855C4;
                break;
            case 3:
                func_800391C8(0x10000);
                break;
            case 4:
                func_800391C8(0x01000000);
                break;
        }
    }
    if (func_8005C3A4(arg0, arg1) & 0xFF) {
        x = D_8008EBE4;
        y = D_8008EBEC;
        w = D_8008EBE8;
        h = D_8008EBF0 - y;
        func_800545F0(x, y, w - x, h, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        func_800545F0(w, y, 0x3C, h, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        func_8005C284(arg0, arg1);
        func_8005BEF0(0xAF, 0, D_8008A274, D_8008A26C, arg1);
    }
}
