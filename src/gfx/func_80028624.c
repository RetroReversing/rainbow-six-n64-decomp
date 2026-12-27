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

/* Advances a texture scroll offset by step, wrapping at 0x1000, then shifts the T coordinate of every mesh vertex by the wrapped step. */ void scrollTexCoords(Mesh *mesh, s16 *scrollOffset, s16 step) {
    Vtx *vtx = mesh->vtx;
    s32 i;
    s32 offset = *scrollOffset;
    s32 stepDelta = step;

    if (stepDelta >= 0) {
        *scrollOffset = offset + stepDelta;
    } else {
        *scrollOffset = offset - stepDelta;
    }
    if (*scrollOffset >= 0x1000) {
        *scrollOffset -= 0x1000;
        step += (step > 0) ? -0x1000 : 0x1000;
    }
    for (i = 0; i < mesh->count; i++, vtx++) {
        vtx->tc[1] += step;
    }
}
