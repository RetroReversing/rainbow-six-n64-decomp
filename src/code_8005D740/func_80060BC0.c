#include "common.h"

/* identical to func_80060B64 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 data[0x2CC / 4];
} BigStruct;

extern BigStruct D_800C1C58;
extern BigStruct D_800BAF40;

void func_80060BC0(void) {
    D_800C1C58 = D_800BAF40;
}
