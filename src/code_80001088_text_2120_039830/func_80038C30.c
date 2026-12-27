#include "common_local_source_940597838713.h"

s32 func_8002DB1C(void);
s32 func_800322AC(s32);
s32 func_80032AE8(s32);
s32 func_80032B10(s32);
s32 func_80032B38(s32);
void func_80038F44(void);
void func_800391C8(s32);
s32 func_80039210(void);
s32 func_8003A7A0(void);
s32 func_8003A7F0(void);

extern s32 D_80083ECC;
extern s32 D_80083ED4;
extern f32 D_80083EDC;
extern s32 D_80083EE0;
extern s32 D_80083F10;
extern s32 D_80083F14;
extern s32 D_80083F18;
extern f32 D_800E61F8;

s32 func_80038C30(s32 arg0) {
    s32 pad[8];
    s32 flags;
    s32 count;
    D_80083EE0 = 1 - D_80083EE0;
    if (D_80083EE0 != 0) {
        func_80038F44();
    }
    D_80083EDC += D_800E61F8;
    if (!arg0 && D_80083EDC < 240.0f) {
        return 0;
    }
    D_80083EDC = 0.0f;
    if (D_80083F18 != 0) {
        return 0;
    }
    if (func_80039210() != 0 || D_80083F14 != 0) {
        D_80083F14 = 0;
        return -1;
    }
    if (D_80083F10 != 0) {
        D_80083F10 = 0;
        return 1;
    }
    if (D_80083ED4 & 0x80) {
        return 1;
    }
    count = func_80032B10(2);
    count += func_80032B10(3);
    count += func_80032B10(4);
    count += func_80032B10(5);
    if (count == 0) {
        func_800391C8(0x20000);
        return -1;
    }
    flags = D_80083ECC;
    if (flags == 0) {
        return 0;
    }
    while (flags != 0) {
        if (flags & 4) {
            if (func_800322AC(1)) {
                D_80083ED4 |= 4;
                return 1;
            }
            if (func_80032B38(0)) {
                D_80083ED4 |= 2;
                return 1;
            }
        }
        if (flags & 0x10) {
            if (func_8003A7A0()) {
                D_80083ED4 |= 0x10;
                return 1;
            }
            if (func_80032B38(0)) {
                D_80083ED4 |= 2;
                return 1;
            }
        }
        if (flags & 0x40) {
            func_80038F44();
            flags &= ~0x40;
            D_80083ED4 |= 0x40;
        } else if (flags & 8) {
            if (!func_800322AC(2)) return 0;
            if (!func_800322AC(3)) return 0;
            if (!func_800322AC(4)) return 0;
            if (!func_800322AC(5)) return 0;
            flags &= ~8;
        } else if (flags & 0x20) {
            if (!func_8003A7F0()) return 0;
            flags &= ~0x20;
            D_80083ED4 |= 0x20;
        } else if ((flags & 2) && !func_8002DB1C()) {
            if (!func_80032AE8(0)) {
                return 0;
            }
            if (!func_80032B38(0)) return 0;
            flags &= ~2;
            D_80083ED4 |= 2;
        }
    }
    return 1;
}
