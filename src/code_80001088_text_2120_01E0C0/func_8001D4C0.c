#include "common_local_source_940597838296.h"

static inline u32 swap16(u32 x) {
    return ((x & 0xFF) << 8) | ((x & 0xFF00) >> 8);
}
void swapWordInPlace(f32 *arg0) {
    u32 a = *(u32 *)arg0;
    u32 v = swap16(a) << 16;
    v |= swap16(a >> 16);
    *arg0 = *(f32 *)&v;
}
