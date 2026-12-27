#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern char gRenderState[];
void *getSelectionLink(s32);

s32 func_80051A74(void) {
    s32 temp_v1;
    s32 var_s0;

    temp_v1 = *(s32 *)((char *)getSelectionLink(*(s32 *)(gRenderState + 0x25678)) + 0x28);
    switch (temp_v1) {
        case 0:
            var_s0 = *(s32 *)(gRenderState + 0x25670);
            break;
        case 1:
            var_s0 = *(s32 *)(gRenderState + 0x25674);
            break;
    }
    return var_s0;
}

