#include "common.h"

extern u8 D_80085A80[];

s32 func_80062E54(u8 arg0) {
    s32 i;
    for (i = 0; i < 32; i++) {
        if (D_80085A80[i] == arg0) {
            return i;
        }
    }
    return 0;
}
