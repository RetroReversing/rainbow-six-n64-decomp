#include "common_local_source_940597838555.h"

typedef struct { f32 x, y, z; } Vec3f;
void setVec3IfValid(void *arg0, f32 x, f32 y, f32 z);

void func_8002E014(void *arg0, Vec3f v) {
    setVec3IfValid(arg0, v.x, v.y, v.z);
}
