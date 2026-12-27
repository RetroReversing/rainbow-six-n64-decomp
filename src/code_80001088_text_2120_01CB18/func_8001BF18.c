#include "common.h"

extern s32 gRenderState;

s32 nodeListRemove(void **arg0, s32 arg1) {
    void **var_a2;
    void **var_a3;
    void *temp_v1;
    void *temp_a0;

    var_a2 = *arg0;
    var_a3 = NULL;
    while (var_a2 != NULL) {
        if (((s32 *) var_a2)[0] == arg1) {
            if (var_a3 == NULL) {
                *arg0 = var_a2[1];
                {
                    s8 *__run_D_8008F630 = (s8 *) &gRenderState;
                    void *head_v1 = *(void **) (__run_D_8008F630 + 0x352C4);
                    *(void **) (__run_D_8008F630 + 0x352C4) = var_a2;
                    var_a2[1] = head_v1;
                }
                return 1;
            }
            temp_v1 = var_a2[1];
            {
                s8 *__run_D_8008F630 = (s8 *) &gRenderState;
                temp_a0 = *(void **) (__run_D_8008F630 + 0x352C4);
                *(void **) (__run_D_8008F630 + 0x352C4) = var_a2;
            }
            var_a3[1] = temp_v1;
            var_a2[1] = temp_a0;
            return 1;
        }
        var_a3 = var_a2;
        var_a2 = var_a2[1];
    }
    return 0;
}
