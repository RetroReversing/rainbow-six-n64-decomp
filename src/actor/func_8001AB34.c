#include "common_local_source_940597838242.h"

void vec3fCopy(void *, void *);
void func_80018650(void *, void *);
void func_8001A8FC(void *, s32);
s32 animPostEvent(void *, s32);
extern f64 D_80087D20;

/* Sets an animation's playback speed: stores its step time (1.875 / speed) at +0x2C and +0x30, copies the target pose for its type, then reports the change. */ void setAnimSpeed(void *anim, f32 speed) {
    f32 stepTime;
    s32 animType;

    animType = *(u16 *)anim & 0x7F;
    stepTime = (f32) (D_80087D20 / (f64) speed);
    *(f32 *)((char *)anim + 0x30) = stepTime;
    *(f32 *)((char *)anim + 0x2C) = stepTime;
    switch (animType) {
    case 1:
        func_80018650((char *)anim + 0x1C, *(void **)((char *)anim + 0x34));
        break;
    case 0:
    case 2:
    case 3:
        vec3fCopy((char *)anim + 0x1C, *(void **)((char *)anim + 0x34));
        break;
    }
    func_8001A8FC(anim, 2);
    animPostEvent(anim, 4);
}
