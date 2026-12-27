#include "common_local_source_940597838866.h"

s8 *slabAlloc(s32, s32);

/* Stores an RGBA colour in the owner's colour block, allocating the four-byte block from the slab the first time it is needed. */ void setRgbaColor(s8 **owner, s32 r, s32 g, s32 b, s32 a) {
    if (owner[1] == NULL) {
        owner[1] = slabAlloc(4, 0);
    }
    owner[1][0] = r;
    owner[1][1] = g;
    owner[1][2] = b;
    owner[1][3] = a;
}
