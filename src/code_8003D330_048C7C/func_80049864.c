#include "common_local_source_940597839056.h"

s32 acquireTexture();
s32 func_800220E0();
s32 func_8002C3A0();
s32 func_80048FF0();
s32 sprintf();
extern char D_8008CA68[];
extern char D_8008CA6C[];

typedef struct {
    u8 b[4];
} Tag4;

void func_80049864(s32 arg0, s32 arg1, s32 arg2) {
    char buf[32];
    Tag4 key;
    s32 p;
    s32 h;

    key = *(Tag4 *)D_8008CA68;
    sprintf(buf, D_8008CA6C, arg1, key.b[arg2]);
    p = func_8002C3A0(buf);
    h = acquireTexture(p);
    if (h != 0) {
        func_80048FF0(arg0, h);
        func_800220E0(p);
    }
}
