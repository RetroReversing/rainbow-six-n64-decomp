#include "common_local_source_940597838245.h"

typedef struct {
    u8 pad0[2];
    u16 flags;
    u8 pad4[4];
    f32 pos;
    u8 padC[0x20];
    f32 acc;
    f32 rate;
    u8 pad34[4];
    f32 lo;
    f32 hi;
} Obj;

void func_8001A8FC(Obj *, s32);
void func_8001A90C(Obj *, s32);
void func_8001A988(Obj *);

void func_8001AC44(Obj *arg0, f32 arg1) {
    if (arg0->flags & 2) {
        arg0->acc += arg0->rate * ((arg1 < 0.0f) ? -arg1 : arg1);
        if (arg0->acc >= 0.99) {
            func_8001A90C(arg0, 2);
        }
    } else {
        arg0->pos += arg1;
        if (arg0->pos > arg0->hi) {
            if (arg0->flags & 1) {
                arg0->pos -= arg0->hi - arg0->lo;
                func_8001A988(arg0);
            } else {
                arg0->pos = arg0->hi;
                func_8001A988(arg0);
                func_8001A8FC(arg0, 4);
            }
        } else if (arg0->pos < arg0->lo) {
            if (arg0->flags & 1) {
                arg0->pos += arg0->hi - arg0->lo;
                func_8001A988(arg0);
            } else {
                arg0->pos = arg0->lo;
                func_8001A988(arg0);
                func_8001A8FC(arg0, 4);
            }
        } else {
            func_8001A988(arg0);
        }
    }
}
