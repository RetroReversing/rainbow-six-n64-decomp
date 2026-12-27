extern u64 D_8007E510;
u64 osGetTime(void);
extern f32 D_800E61F8;

void func_8001EA64(void) {
    u64 now = osGetTime();
    u64 delta = now - D_8007E510;
    f32 val;
    D_8007E510 = now;
    val = (f32)((delta * 64) / 3000) / 33300.0;
    D_800E61F8 = val;
    if (val < 0.5) {
        D_800E61F8 = 0.5f;
    } else if (val > 2.5) {
        D_800E61F8 = 2.5f;
    }
}
