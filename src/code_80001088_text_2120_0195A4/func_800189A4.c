#include "common_local_source_940597838155.h"

extern f32 quatDot(void *, void *);
extern f32 sqrtf(f32);
f32 quatLength(void *vec) {
    return sqrtf(quatDot(vec, vec));
}
