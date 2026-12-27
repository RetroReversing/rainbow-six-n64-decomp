#include "common.h"

extern char gRenderState[];

void func_8001E24C(s32 arg0) {
    char *p;
    s32 a1;
    s32 a2;
    s32 a3;

    if (arg0 != 0) {
        a3 = 0;
        p = *(char **) (gRenderState + 0x35080);
        a2 = 0x7FFFFFFF;
        while (p != NULL) {
            a1 = *(s32 *) (p + 4);
            if (a3 < a1) {
                a3 = a1;
            }
            if (a1 < a2) {
                a2 = a1;
            }
            p = *(char **) (p + 8);
        }
        if (arg0 >= 2) {
            p = *(char **) (gRenderState + 0x30538);
            while (p != NULL) {
                p = *(char **) (p + 8);
            }
            p = *(char **) (gRenderState + 0x35080);
            while (p != NULL) {
                p = *(char **) (p + 8);
            }
        }
    }
}
