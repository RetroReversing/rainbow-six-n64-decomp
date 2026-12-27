#include "common_local_source_940597839272.h"

s32 buildLineQuad(void *, s32, s32, s32, s32);

/* Emits one path segment as a line quad into the path's vertex buffer at its
 * current vertex index, then advances that index by the quad's four vertices. */
void emitPathSegment(void *path, s32 start, s32 end, s32 depth) {
    s32 *vtxIndex;

    vtxIndex = (s32 *)((u8 *)path + 0x20);
    buildLineQuad(path, *vtxIndex, start, end, depth);
    *vtxIndex = *vtxIndex + 4;
}
