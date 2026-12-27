extern u32 osGetCount(void);
extern void func_80041AB4(void);
extern void func_80041DAC(void);
extern void func_8001C1CC(s32, s32);
extern void func_8001C6C8(f32, f32);
extern void func_8001C884(s32);

extern s32 D_80084870;
extern void (*D_80084874)(s32);
extern s32 D_80084878;
extern s32 D_80084890;
extern s16 D_80084898;
extern f32 D_800B3C44;
extern s32 D_800E0F1C;
extern s32 D_800E601C;

void func_80040158(void) {
    s32 t;

    D_800B3C44 = (f32)((f64)((u64)osGetCount() * 64 / 3000) / 1000000.0);
    func_80041AB4();
    func_80041DAC();
    D_80084874(D_80084878);
    if (D_80084890 != 0) {
        t = D_80084898;
        D_80084898 = (t + 3) % 3000;
        func_8001C1CC(D_80084870, (t + 3) % 3000);
        func_8001C6C8((f32)((f64)(-D_800E0F1C) / 4.0 + (f64)D_80084898), (f32)((f64)D_800E601C / 8.0));
        func_8001C884(D_80084890);
    }
}
