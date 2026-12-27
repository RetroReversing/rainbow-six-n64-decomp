
extern s32 D_8007E4F0;
extern s32 D_800C45F0[8];
void func_8001E1F4(s32 arg0) {
    D_8007E4F0++;
    if (D_8007E4F0 >= 8) {
        __builtin_mips_debug_break_0();
    }
    D_800C45F0[D_8007E4F0] = arg0;
}
