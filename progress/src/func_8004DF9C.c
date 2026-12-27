/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int gRepairDialogNode;
s32 getCurrentSceneObj();
s32 unlinkSceneNode();
s32 setButtonSuppressed();
extern char gRenderState[];

void func_8004DF9C(void) {
    setButtonSuppressed(6, 0);
    setButtonSuppressed(7, 0);
    setButtonSuppressed(0xA, 0);
    setButtonSuppressed(0xB, 0);
    unlinkSceneNode(getCurrentSceneObj(), gRepairDialogNode);
    gRepairDialogNode = 0;
}
