#include "common_local_source_940597838241.h"

extern void func_8001A988(void *);
extern void func_8001A90C(void *, s32);

void func_8001AA70(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 *p = arg0;
    if (0.0 <= arg1) {
        p[2] = arg1;
    }
    if (0.0 <= arg2) {
        p[14] = arg2;
    }
    if (arg3 < 0.0 || p[3] < arg3) {
        p[15] = p[3];
    } else {
        p[15] = arg3;
    }
    func_8001A988(arg0);
    func_8001A90C(arg0, 7);
}
