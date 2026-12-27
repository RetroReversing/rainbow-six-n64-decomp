#include "common_local_source_940597838583.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Obj;

s32 func_8002DAB8(Obj *);
void func_8002DD18(Obj *, s32, s32);
s32 func_80031D58(Obj *, s32);
Obj *func_80032BF4(Obj *);
s32 func_8003B6C0(Obj *);
s32 func_8003BDC4(Obj *);
s32 func_8003D330(Obj *);

s32 func_8002FC60(Obj *arg0) {
    Obj *other;

    if (func_8003B6C0(arg0)) {
        func_8002DD18(arg0, 0x2A, 0);
        return 1;
    }
    if (func_8003BDC4(arg0)) {
        if (func_80031D58(arg0, 4)) {
            other = func_80032BF4(arg0);
            if (other != NULL && other != arg0 && arg0->z + 60.96 < other->z) {
                func_8002DD18(arg0, 0x29, 0);
                return 1;
            }
        } else {
            func_8002DD18(arg0, 0x29, 0);
            return 1;
        }
    }
    if (func_8003D330(arg0) >= 0 && func_8002DAB8(arg0)) {
        func_8002DD18(arg0, 0x1B, 0);
        return 1;
    }
    return 0;
}
