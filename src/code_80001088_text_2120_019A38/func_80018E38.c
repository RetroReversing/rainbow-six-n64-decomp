#include "decompdecomp_sync_462aa1eeb90b883b8fa2.h"
#line 1 "func.c"
extern u8 gRenderState[];

void *func_80018E38(s32 arg0) {
    void *head;
    void *p;
    void *end;

    head = *(void **)(gRenderState + 0x30110);
    p = *(void **)((s8 *)head + 0x98);
    if (p != head) {
        end = head;
        do {
            if (*(s32 *)((s8 *)p + 0x90) == arg0) {
                return p;
            }
            p = *(void **)((s8 *)p + 0x98);
        } while (p != end);
    }
    return NULL;
}

