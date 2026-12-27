#include "common.h"

extern s32 gActorCount;
extern char gRenderState[];

s32 func_8003C0B4(void *arg0, f32 *arg1) {
    s32 i;
    void **p;
    f32 *e;

    for (i = 0; i < gActorCount; i++) {
        p = (void **)(gRenderState + 0x351D0);
        e = (f32 *)p[i];
        if (e == arg0) {
            continue;
        }
        if (!(*(s32 *)((char *)e + 0x758) & 1)) {
            continue;
        }
        if (!(e[0] < arg1[3])) {
            continue;
        }
        if (!(arg1[0] < e[0])) {
            continue;
        }
        if (!(e[1] < arg1[4])) {
            continue;
        }
        if (!(arg1[1] < e[1])) {
            continue;
        }
        if (!(e[2] < arg1[5])) {
            continue;
        }
        if (!(arg1[2] < e[2])) {
            continue;
        }
        return i;
    }
    return -1;
}
