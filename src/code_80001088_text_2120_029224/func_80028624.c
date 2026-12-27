#include "common_local_source_940597838449.h"

typedef struct {
    s16 ob[3];
    u16 flag;
    u16 tc[2];
    u8 cn[4];
} Vtx;

typedef struct {
    u16 count;
    u16 pad[3];
    Vtx vtx[1];
} Mesh;

void scrollTexCoords(Mesh *arg0, s16 *arg1, s16 arg2) {
    Vtx *vtx = arg0->vtx;
    s32 i;
    s32 v = *arg1;
    s32 n = arg2;

    if (n >= 0) {
        *arg1 = v + n;
    } else {
        *arg1 = v - n;
    }
    if (*arg1 >= 0x1000) {
        *arg1 -= 0x1000;
        arg2 += (arg2 > 0) ? -0x1000 : 0x1000;
    }
    for (i = 0; i < arg0->count; i++, vtx++) {
        vtx->tc[1] += arg2;
    }
}
