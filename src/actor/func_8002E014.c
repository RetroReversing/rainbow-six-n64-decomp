#include "common_local_source_940597838555.h"

/* Copies the Vec3f value into vec's x, y and z; does nothing if vec is NULL. */
typedef struct { f32 x, y, z; } Vec3f;
void setVec3IfValid(void *vec, f32 x, f32 y, f32 z);

void setVec3ValueIfValid(void *vec, Vec3f value) {
    setVec3IfValid(vec, value.x, value.y, value.z);
}
