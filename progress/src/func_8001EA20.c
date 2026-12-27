u64 osGetTime(void);
extern u64 gLastFrameOsTime;
extern u8 D_800E2FB0[];

void func_8001EA20(void) {
    gLastFrameOsTime = osGetTime();
    *(f32 *)(D_800E2FB0 + 0x3248) = 1.0f;
}
