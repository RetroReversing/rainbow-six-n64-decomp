#include "common.h"

void func_800118A0(void *);
void func_800135D0(void *, float, f32);
void func_8001306C(void *);
extern s32 D_8007C71C;
extern char D_8007C728[];
extern char gRenderState[];

void func_800127F8(void) {
    s32 i;
    char **p;
    char *s0;

    func_800118A0(D_8007C728);
    i = 0;
    if (D_8007C71C != 0) {
        p = (char **) (gRenderState + 0x2E4C8);
        do {
            s0 = *p;
            if (s0 != NULL) {
                func_800135D0(s0, 20.0f, (f32) D_8007C71C);
                func_8001306C(s0);
            }
            i++;
            p++;
        } while (i < 4);
    }
}
