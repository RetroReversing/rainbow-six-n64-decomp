#include "common_local_source_940597838714.h"

s32 func_80039210(void);
s32 func_8002DAD0(void *);
void func_800391C8(s32);
s32 func_8003A840(void);
extern void *D_8007E6A0;
extern s32 D_80083EDC;

void func_80038F44(void) {
    s32 i;
    if (func_8003A840() == 0) {
        for (i = 0; i < *(s32 *)((s8 *)D_8007E6A0 + 0x38); i++) {
            void *temp_a0 = (s8 *)(i * 0x2C) + *(s32 *)((s8 *)D_8007E6A0 + 0x3C);
            s32 flags = *(s32 *)temp_a0;
            if (flags & 1) {
                if (flags & 0x1000) {
                    if (func_8002DAD0(*(void **)((s8 *)temp_a0 + 8)) != 0) {
                        if (func_80039210() == 0) {
                            D_80083EDC = 0;
                        }
                        func_800391C8(0x400000);
                    }
                }
            }
        }
    }
}
