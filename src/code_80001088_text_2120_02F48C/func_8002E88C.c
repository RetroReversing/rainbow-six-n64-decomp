#include "common_local_source_940597838567.h"

void vec3fSet(void *, f32, f32, f32);
void setBoxMin(void *, f32, f32, f32);
void setBoxMax(void *, f32, f32, f32);
void *allocObject(s32, void *);
extern u8 gObjEntries[];
extern s32 func_8002E988;

s32 spawnSmallActor(s32 arg0) {
    u8 *temp_s1;
    u8 *temp_v0;

    temp_v0 = allocObject(0x964, &func_8002E988);
    vec3fSet(temp_v0 + 0xA8, 2.0f, 2.0f, 2.0f);
    temp_s1 = temp_v0 + 0xB4;
    setBoxMin(temp_s1, 30.48f, 30.48f, 0.0f);
    setBoxMax(temp_s1, 30.48f, 30.48f, 152.4f);
    *(s32 *)(temp_v0 + 0x758) |= 0x10;
    *(s32 *)(temp_v0 + 0x74C) = 2;
    *(void **)(temp_v0 + 0xA0) = (void *)((arg0 * 0xA8) + gObjEntries);
    return (s32) temp_v0;
}
