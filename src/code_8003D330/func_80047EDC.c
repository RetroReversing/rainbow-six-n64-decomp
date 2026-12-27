#include "common.h"

extern void *D_80084910[];
extern void func_800463B0(void);

void *func_800459C4(s32, void *);
s32 func_8001BF94(void *, void *);
s32 func_8007A820(s32, s32);
char *strcpy(char *, char *);

void func_80047EDC(char *arg0, s32 arg1, s32 arg2) {
    char *temp_v0;
    void **var_s1;

    var_s1 = (void **)D_80084910[arg1];
    temp_v0 = func_800459C4(0x28, func_800463B0);
    strcpy(temp_v0, arg0);
    *(s32 *)(temp_v0 + 0x20) = arg1;
    *(s32 *)(temp_v0 + 0x24) = arg2;
    if (var_s1 != NULL) {
        do {
            func_8007A820((s32)var_s1[0], (s32)arg0);
            var_s1 = (void **)var_s1[1];
        } while (var_s1 != NULL);
    }
    func_8001BF94(&D_80084910[arg1], temp_v0);
}
