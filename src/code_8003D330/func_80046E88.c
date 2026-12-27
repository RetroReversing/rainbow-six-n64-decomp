#include "common_local_source_940597839013.h"

typedef struct {
    u8 pad0[0xC];
    s32 *ptr;
} Obj;

Obj *func_80043E5C(s32, s32);
void func_8004413C(Obj *, s32);
void func_800461FC(void *, void *);
s32 func_80046524(void *, s32);
s32 func_80047610(s32);
s32 func_8007A820(void *, const char *);
extern const char *D_800849F8;
extern const char *D_800849FC;
extern char D_8008C7C8[];
extern char D_8008C7D4[];
extern char D_8008C7E0[];
extern char D_8008C7E8[];
extern s32 gRenderState;

Obj *func_80046E88(void) {
    s32 s1 = 0;
    s32 s3 = func_80047610(2);
    s32 s2 = func_80047610(3);
    char *p0;
    char *p1;
    char *q0;
    char *q1;
    Obj *res;

    p0 = (char *)&gRenderState;
    p0 += 0x24AD0;
    p1 = (char *)&gRenderState;
    p1 += 0x24B30;
    func_800461FC(p0, p1);
    if (func_8007A820(p1, D_8008C7C8) == 0) {
        s1 = 1;
    } else if (func_8007A820(p1, D_8008C7D4) != 0) {
        if (func_8007A820(p1, D_8008C7E0) == 0) {
            s1 = 2;
        } else if (func_8007A820(p1, D_8008C7E8) == 0) {
            s1 = 3;
        }
    }
    res = func_80043E5C(s2, s1);
    *res->ptr = s3;
    q0 = (char *)&gRenderState;
    q0 += 0x24AD0;
    q1 = (char *)&gRenderState;
    q1 += 0x24B30;
    func_800461FC(q0, q1);
    func_8007A820(q1, D_800849F8);
loop_9:
    func_800461FC((char *)&gRenderState + 0x24AD0, q1);
    if (func_8007A820(q1, D_800849FC) != 0) {
        func_8004413C(res, func_80046524(q1, 0xF));
        goto loop_9;
    }
    return res;
}
