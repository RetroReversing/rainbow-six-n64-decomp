/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800E5FB0;
s32 func_8001DCD8();
s32 func_8001FCF0();
s32 bindObjEntry();
extern char D_800E2FB0[];

void func_8002A7F0(void) {
    s32 temp_v0;

    temp_v0 = func_8001DCD8(0x860);
    D_800E5FB0 = temp_v0;
    func_8001FCF0(temp_v0, 0, 0x860);
    bindObjEntry(D_800E5FB0, 0x67);
    bindObjEntry(D_800E5FB0 + 0x84, 0x2D);
    bindObjEntry(D_800E5FB0 + 0x108, 0x2F);
    bindObjEntry(D_800E5FB0 + 0x18C, 0x31);
    bindObjEntry(D_800E5FB0 + 0x210, 0x33);
    bindObjEntry(D_800E5FB0 + 0x294, 0x35);
    bindObjEntry(D_800E5FB0 + 0x318, 0x36);
    bindObjEntry(D_800E5FB0 + 0x39C, 0x38);
    bindObjEntry(D_800E5FB0 + 0x420, 0x39);
    bindObjEntry(D_800E5FB0 + 0x4A4, 0x3B);
    bindObjEntry(D_800E5FB0 + 0x528, 0x3C);
    bindObjEntry(D_800E5FB0 + 0x5AC, 0x3E);
    bindObjEntry(D_800E5FB0 + 0x630, 0x3F);
    bindObjEntry(D_800E5FB0 + 0x6B4, 0x41);
    bindObjEntry(D_800E5FB0 + 0x738, 0x43);
    bindObjEntry(D_800E5FB0 + 0x7BC, 0x58);
}
