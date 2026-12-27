#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
typedef struct {
    u8 b[0xC];
} Item;

extern s32 D_800BAF30;
extern Item D_800B4F30[];

Item *func_8005F420(void) {
    if (D_800BAF30 == 0x800) {
        D_800BAF30 = 0;
    }
    return &D_800B4F30[D_800BAF30++];
}

