#include "common_local_source_940597839378.h"

typedef struct {
    u32 a : 5;
    u32 b : 5;
    u32 c : 5;
    u32 d : 5;
    u32 e : 5;
    u32 f : 5;
    u32 g : 2;
} Bits;

s32 func_80062E54(u8);

void func_800632B8(Bits *arg0, u8 *arg1) {
    arg0[0].a = func_80062E54(*arg1);
    arg1++;
    arg0[0].b = func_80062E54(*arg1++);
    arg0[0].c = func_80062E54(*arg1++);
    arg0[0].d = func_80062E54(*arg1++);
    arg0[0].e = func_80062E54(*arg1++);
    arg0[0].f = func_80062E54(*arg1++);
    arg0[1].a = func_80062E54(*arg1++);
    arg0[1].b = func_80062E54(*arg1++);
    arg0[1].c = func_80062E54(*arg1++);
    arg0[1].d = func_80062E54(*arg1++);
    arg0[1].e = func_80062E54(arg1[0]);
    arg0[1].f = func_80062E54(arg1[1]);
}
