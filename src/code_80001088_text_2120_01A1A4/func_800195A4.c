#include "common_local_source_940597838191.h"

void func_800194E0(void *, s32);

void func_800195A4(void *arg0_in) {
    void *arg0;
    void (*temp_v0)(void *, s32);

    arg0 = arg0_in;
    if (arg0 != NULL) {
        temp_v0 = *(void (**)(void *, s32))((s8 *)arg0 + 0x7C);
        if (temp_v0 != NULL) {
            temp_v0(arg0, 1);
        }
        func_800194E0(arg0, 1);
    }
}
