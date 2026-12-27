#include "common_local_source_940597838155.h"

extern f32 quatDot(void *, void *);
extern f32 sqrtf(f32);

/* Returns the length of the quaternion quat. */
f32 quatLength(void *quat) {
    return sqrtf(quatDot(quat, quat));
}
