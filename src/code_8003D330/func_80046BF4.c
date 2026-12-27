#include "common_local_source_940597839010.h"

extern char D_8008C768[];
extern char D_8008C778[];
extern char D_8008C788[];
extern char D_8008C794[];
extern char D_8008C7A8[];
extern u8 D_800B4100[];
extern u8 D_800B4160[];

s32 func_80043480(s32, s32, s32);
s32 func_800461FC(void *, void *);
s32 func_800465F8(void *, s32);
s32 func_80047610(s32);
s32 func_8007A820(void *, void *);

void func_80046BF4(void) {
    s32 s1 = 0;
    s32 s2 = func_80047610(3);

    func_800461FC(D_800B4100, D_800B4160);
    if (func_8007A820(D_800B4160, D_8008C768) != 0) {
        if (func_8007A820(D_800B4160, D_8008C778) == 0) {
            s1 = 1;
        } else if (func_8007A820(D_800B4160, D_8008C788) == 0) {
            s1 = 2;
        } else if (func_8007A820(D_800B4160, D_8008C794) == 0) {
            s1 = 3;
        } else if (func_8007A820(D_800B4160, D_8008C7A8) == 0) {
            s1 = 4;
        }
    }
    func_800461FC(D_800B4100, D_800B4160);
    func_80043480(s2, s1, func_800465F8(D_800B4160, 1));
}
