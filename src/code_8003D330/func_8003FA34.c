#include "common_local_source_940597838834.h"

extern char D_8008BB40[];
extern char D_8008BB54[];
extern char D_8008BB68[];
extern char D_8008BB7C[];
extern char D_8008BB8C[];
extern char gRenderState[];
int sprintf(char *, char *, ...);

char *func_8003FA34(s32 arg0) {
    char *temp_s0;

    switch (arg0) {
    case 0:
        return D_8008BB40;
    case 1:
        return D_8008BB54;
    case 2:
        return D_8008BB68;
    case 3:
        return D_8008BB7C;
    default:
        temp_s0 = gRenderState + 0x244D0;
        sprintf(temp_s0, D_8008BB8C, arg0);
        return temp_s0;
    }
}
