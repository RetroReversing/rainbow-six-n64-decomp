#include "common.h"

void vec3fSet(void *, f32, f32, f32);

/* Sets the current path node index and copies that node's offset into path->offset on each enabled axis */ void setPathIndexAndOffset(void *path, s32 index, f32 *axisEnabled) {
    s32 *node;

    *(s32 *)((u8 *)path + 0x18) = index;
    if (index >= 0) {
        node = (s32 *)((u8 *)*(void **)((u8 *)path + 0xC) + (index * 0x5C));
        vec3fSet((u8 *)path + 0x1C, 0.0f, 0.0f, 0.0f);
        if (axisEnabled[0] != 0.0f) {
            *(f32 *)((u8 *)path + 0x1C) = (f32) *(f32 *)((u8 *)node + 0x4C);
        }
        if (axisEnabled[1] != 0.0f) {
            *(f32 *)((u8 *)path + 0x20) = (f32) *(f32 *)((u8 *)node + 0x50);
        }
        if (axisEnabled[2] != 0.0f) {
            *(f32 *)((u8 *)path + 0x24) = (f32) *(f32 *)((u8 *)node + 0x54);
        }
    }
}
