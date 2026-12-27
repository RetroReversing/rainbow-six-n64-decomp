#include "common.h"

void func_8004AEF0(void *);
int func_8000CC60(int);

void func_8004AD68(void *arg0) {
    int var_a0;
    char *temp_a1;
    char *temp_v0;
    char *temp_v1;

    temp_a1 = *(char **)((char *)*(char **)((char *)arg0 + 0x24) + 4);
    temp_v1 = *(char **)(temp_a1 + 0x4C);
    if (temp_v1 == *(char **)(temp_a1 + 0x48)) {
        var_a0 = 0x85;
        if (temp_v1 == *(char **)(temp_a1 + 0x54)) {
            return;
        }
    } else {
        temp_v0 = *(char **)(temp_v1 + 0x24);
        *(char **)(temp_a1 + 0x4C) = temp_v0;
        if (*(s32 *)(*(char **)(temp_v0 + 0x28) + 8) != 2) {
            do {
                temp_v0 = *(char **)(*(char **)(temp_a1 + 0x4C) + 0x24);
                *(char **)(temp_a1 + 0x4C) = temp_v0;
            } while (*(s32 *)(*(char **)(temp_v0 + 0x28) + 8) != 2);
        }
        func_8004AEF0(arg0);
        var_a0 = 0x80;
    }
    func_8000CC60(var_a0);
}
