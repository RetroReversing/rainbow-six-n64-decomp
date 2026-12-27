#include "common_local_source_940597839185.h"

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
