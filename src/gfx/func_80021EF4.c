#include "common_local_source_940597838376.h"

s32 getTexTable(s32 texId);
extern u8 gRenderState[];

/* Returns the texture for a packed texture id and, when found, adds one to the use count of its cache entry. */
s32 acquireTexture(s32 texId) {
    s32 slot;
    s32 tex;
    u8 *entry;

    slot = (texId >> 8) & 0x1FFF;
    tex = getTexTable(texId);
    if (tex != 0) {
        entry = *(u8 **)(gRenderState + 0x3008C);
        entry = entry + slot * 24;
        *(u16 *)(entry + 0x22) = *(u16 *)(entry + 0x22) + 1;
    }
    return tex;
}
