#include "common.h"

void *findChildById(void *arg0, s32 arg1) {
    void *var_v1;

    var_v1 = *(void **)((u8 *)arg0 + 0x24);
    if (var_v1 != NULL) {
        do {
            if (*(s32 *)((u8 *)var_v1 + 0x28) == arg1) {
                return var_v1;
            }
            var_v1 = *(void **)((u8 *)var_v1 + 0x3C);
        } while (var_v1 != *(void **)((u8 *)arg0 + 0x24));
    }
    return NULL;
}
