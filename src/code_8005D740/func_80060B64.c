#include "common.h"

typedef struct {
    s32 data[0x2CC / 4];
} BigStruct;

extern BigStruct D_800BAF40;
extern BigStruct D_800C1C58;

void func_80060B64(void) {
    D_800BAF40 = D_800C1C58;
}
