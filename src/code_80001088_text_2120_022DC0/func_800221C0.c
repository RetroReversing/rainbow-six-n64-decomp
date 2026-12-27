#include "common.h"

void *func_8001DCD8(s32, s32);
void func_80022258(void *, void *, s32);
extern char gRenderState[];
extern char D_90230[];

s32 func_800221C0(s32 arg0) {
    char *p;
    s32 off;
    s32 a1;
    s32 size;
    char *s1;
    void *r;

    off = arg0 * 0x18 + 0x10;
    p = *(char **) (gRenderState + 0x3008C) + off;
    a1 = *(s32 *) (p + 4);
    size = (*(s32 *) (p + 0xC) + 1) & ~1;
    s1 = (char *) a1 + (s32) D_90230;
    r = func_8001DCD8(size, a1);
    if (r == NULL) {
        return 0;
    }
    func_80022258(r, s1, size);
    return (s32) r;
}
