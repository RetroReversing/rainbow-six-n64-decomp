#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern f32 getAnimClock();
extern f32 gRenderState;

/* Stores the current animation clock in the per-entry time slot for index (f32 array at gRenderState + 0x258E0). */ void stampEntryAnimClock(s32 index) {
    *(f32 *)((u8 *)&gRenderState + 0x258E0 + index * 4) = getAnimClock();
}
