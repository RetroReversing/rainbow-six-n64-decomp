void func_80056C84(void *, f32, f32);
void func_80056C90(void *, s32, s32);
void func_80056FE4(void *, f32);
extern void *gDrawCtx;

void func_80048768(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = *(void **)gDrawCtx;
    func_80056C84(*(void **)((char *)arg0 + 0x24), (f32)*(s16 *)temp_v0, (f32)*(s16 *)((char *)temp_v0 + 2));
    temp_v0_2 = *(void **)((char *)gDrawCtx + 8);
    func_80056C90(*(void **)((char *)arg0 + 0x24), *(s32 *)temp_v0_2, *(s32 *)((char *)temp_v0_2 + 4));
    func_80056FE4(*(void **)((char *)arg0 + 0x24), 1.0f);
}
