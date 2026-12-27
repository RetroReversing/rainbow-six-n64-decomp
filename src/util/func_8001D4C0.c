#include "common_local_source_940597838296.h"

static inline u32 swap16(u32 x) {
    return ((x & 0xFF) << 8) | ((x & 0xFF00) >> 8);
}
/* Reverses the byte order of the 32-bit word at word, for big-endian/little-endian conversion. */ void swapWordInPlace(f32 *word) {
    u32 raw = *(u32 *)word;
    u32 swapped = swap16(raw) << 16;
    swapped |= swap16(raw >> 16);
    *word = *(f32 *)&swapped;
}
