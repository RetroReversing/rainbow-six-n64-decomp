#include "common_local_source_940597837928.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void vec3fCopy(void *, void *); /* matched callee */
/* Copies vector v into the camera object at offset 0x174. */ void setCameraVec3(s32 camera, void *v) {
    vec3fCopy(camera + 0x174, v);
}
