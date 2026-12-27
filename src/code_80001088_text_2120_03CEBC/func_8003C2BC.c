#include "common_local_source_940597838797.h"

s32 func_80031D58(void *, s32);
void func_8002DDBC(void *);
void *func_80032C20(void *);

void func_8003C2BC(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_80032C20(arg0);
    while (temp_v0 != NULL) {
        if (temp_v0 != arg0) {
            if (func_80031D58(temp_v0, 0x1B) != 0 && *(s32 *)((char *)temp_v0 + 0x938) != arg1) {
                func_8002DDBC(temp_v0);
            }
        }
        temp_v0 = func_80032C20(temp_v0);
    }
}
