#include "common_local_source_940597838042.h"

void func_80012B0C(f32, f32 *, f32 *);
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
} Mtx;
void func_80010978(Mtx *arg0, f32 arg1) {
    f32 s, c;
    f32 a, b, d, e, f, g;
    func_80012B0C(arg1, &s, &c);
    a = c * arg0->m0 + s * arg0->m10;
    b = c * arg0->m4 + s * arg0->m14;
    d = c * arg0->m8 + s * arg0->m18;
    e = -s * arg0->m0 + c * arg0->m10;
    f = -s * arg0->m4 + c * arg0->m14;
    g = -s * arg0->m8 + c * arg0->m18;
    arg0->m0 = a;
    arg0->m4 = b;
    arg0->m8 = d;
    arg0->m10 = e;
    arg0->m14 = f;
    arg0->m18 = g;
}
