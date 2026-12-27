#include "common_local_source_940597838192.h"

void vec3fSet(void *, f32, f32, f32);
void setVec3IfValid(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    if (arg0 != NULL) {
        vec3fSet(arg0, arg1, arg2, arg3);
    }
}
