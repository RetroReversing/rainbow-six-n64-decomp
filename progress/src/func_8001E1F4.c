
extern s32 heapModeIndex;
extern s32 heapModes[8];
void func_8001E1F4(s32 arg0) {
    heapModeIndex++;
    if (heapModeIndex >= 8) {
        __builtin_mips_debug_break_0();
    }
    heapModes[heapModeIndex] = arg0;
}
