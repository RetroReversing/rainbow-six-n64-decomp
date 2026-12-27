#include "common_local_source_940597839030.h"

void func_800461FC(void *, void *);
void func_80046410(const char *);
void func_800478D8(void);
void func_80047A10(void);
s32 func_8007A820(void *, const char *);
extern const char *D_800849F8;
extern const char *D_800849FC;
extern char D_8008C908[];
extern char D_8008C914[];
extern s32 gRenderState;

void func_80047DF0(const char *arg0) {
    char *s0;
    char *s1;

    if (arg0 == 0) {
        func_80046410(D_800849F8);
    } else {
        func_80046410(arg0);
        s0 = (char *)&gRenderState;
        s0 += 0x24AD0;
        s1 = (char *)&gRenderState;
        s1 += 0x24B30;
        func_800461FC(s0, s1);
    }
    func_8007A820((char *)&gRenderState + 0x24B30, D_800849F8);
    s1 = (char *)&gRenderState + 0x24B30;
loop_4:
    func_800461FC((char *)&gRenderState + 0x24AD0, s1);
    if (func_8007A820(s1, D_800849FC) != 0) {
        if (func_8007A820(s1, D_8008C908) == 0) {
            func_800478D8();
        } else if (func_8007A820(s1, D_8008C914) == 0) {
            func_80047A10();
        }
        goto loop_4;
    }
}
