#include "common.h"

void func_8004AEF0(void *);
s32 func_8000CC60(s32);

void func_8004ADF8(void *arg0) {
    s32 var_a0;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_a1 = *(void **)((u8 *)*(void **)((u8 *)arg0 + 0x24) + 4);
    temp_v1 = *(void **)((u8 *)temp_a1 + 0x4C);
    if (temp_v1 == *(void **)((u8 *)temp_a1 + 0x54)) {
        if (temp_v1 == *(void **)((u8 *)temp_a1 + 0x48)) {
            return;
        }
        var_a0 = 0x85;
    } else {
        temp_v0 = *(void **)((u8 *)temp_v1 + 0x20);
        *(void **)((u8 *)temp_a1 + 0x4C) = temp_v0;
        if (*(s32 *)((u8 *)*(void **)((u8 *)temp_v0 + 0x28) + 8) != 2) {
            do {
                temp_v0_2 = *(void **)((u8 *)*(void **)((u8 *)temp_a1 + 0x4C) + 0x20);
                *(void **)((u8 *)temp_a1 + 0x4C) = temp_v0_2;
            } while (*(s32 *)((u8 *)*(void **)((u8 *)temp_v0_2 + 0x28) + 8) != 2);
        }
        func_8004AEF0(arg0);
        var_a0 = 0x80;
    }
    func_8000CC60(var_a0);
}
