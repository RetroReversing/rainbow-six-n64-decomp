#include "common.h"

s32 func_80045EB0(u8 *arg0, s32 arg1) {
    u8 *p = arg0;
    while (*p != 0) {
        if (*p == (u8)arg1) {
            return 1;
        }
        p++;
    }
    return 0;
}
