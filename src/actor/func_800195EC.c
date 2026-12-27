#include "common_local_source_940597838192.h"

void vec3fSet(void *, f32, f32, f32);
/* Sets the vector's x, y and z when the pointer is not NULL; does nothing otherwise. */ void setVec3IfValid(void *vec, f32 x, f32 y, f32 z) {
    if (vec != NULL) {
        vec3fSet(vec, x, y, z);
    }
}
