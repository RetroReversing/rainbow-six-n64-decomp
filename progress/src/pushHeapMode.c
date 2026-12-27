
extern s32 heapModeIndex;
extern s32 heapModeStack[8];
/* Pushes a heap mode onto heapModeStack. Breaks into the debugger if the eight-entry stack overflows. */ void pushHeapMode(s32 mode) {
    heapModeIndex++;
    if (heapModeIndex >= 8) {
        __builtin_mips_debug_break_0();
    }
    heapModeStack[heapModeIndex] = mode;
}
