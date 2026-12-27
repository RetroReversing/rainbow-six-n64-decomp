#include "common_local_source_940597838584.h"

s32 func_80027CB0(s32, void *, void *);

f32 func_8002FD54(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv1;

    *(s32 *)((s8 *)arg0 + 0x114) = func_80027CB0(*(s32 *)((s8 *)arg0 + 0x18), (s8 *)arg0 + 0xC, arg0);
    temp_fv0 = *(f32 *)((s8 *)arg0 + 0x8);
    temp_fv1 = *(f32 *)((s8 *)arg0 + 0x14);
    *(f32 *)((s8 *)arg0 + 0x8) = temp_fv1;
    return temp_fv0;
}
