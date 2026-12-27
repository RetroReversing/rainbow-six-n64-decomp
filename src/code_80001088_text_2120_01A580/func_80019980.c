#include "common.h"

void *func_80019980(void *arg0, s16 arg1) {
    void *var_v0;
    void *var_v1;
    s16 key;

    key = arg1;
    var_v1 = *(void **)((s8 *)arg0 + 0x78);
    var_v0 = NULL;
    while (var_v1 != NULL) {
        if (*(s16 *)((s8 *)var_v1 + 0x2E) == key) {
            return var_v1;
        }
        var_v1 = *(void **)((s8 *)var_v1 + 0x68);
    }
    return var_v0;
}
