#include "common_local_source_940597838853.h"

s32 func_8001D850(s32);
s32 func_80040888(void);
s32 func_80041B2C(void);
s32 func_80041E0C(void);
s32 func_80043BEC(s32, s32);
s32 func_80045C6C(void);
extern volatile s32 D_8007C6B8;
extern s32 D_80084884;

void func_80040B10(void) {
    if (D_80084884 != 0) {
        func_80043BEC(D_80084884, 0);
        func_80040888();
        D_80084884 = 0;
        if (D_8007C6B8 != 0) {
            do {
            } while (D_8007C6B8 != 0);
        }
        func_8001D850(2);
        func_80045C6C();
        func_80041B2C();
        func_80041E0C();
    }
}
