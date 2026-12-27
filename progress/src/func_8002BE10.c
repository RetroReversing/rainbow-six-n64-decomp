/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int D_800E0F60;
s32 func_8001DCD8();
s32 func_8001FCF0();
s32 bindObjEntry();
extern char gRenderState[];

void func_8002BE10(void) {
    s32 temp_v0;

    temp_v0 = func_8001DCD8(0xD7C);
    D_800E0F60 = temp_v0;
    func_8001FCF0(temp_v0, 0, 0xD7C);
    bindObjEntry(D_800E0F60, 1);
    bindObjEntry(D_800E0F60 + 0x84, 2);
    bindObjEntry(D_800E0F60 + 0x108, 3);
    bindObjEntry(D_800E0F60 + 0x18C, 4);
    bindObjEntry(D_800E0F60 + 0x210, 5);
    bindObjEntry(D_800E0F60 + 0x294, 7);
    bindObjEntry(D_800E0F60 + 0x318, 8);
    bindObjEntry(D_800E0F60 + 0x39C, 9);
    bindObjEntry(D_800E0F60 + 0x420, 0xA);
    bindObjEntry(D_800E0F60 + 0x4A4, 0xC);
    bindObjEntry(D_800E0F60 + 0x528, 0xD);
    bindObjEntry(D_800E0F60 + 0x5AC, 0xE);
    bindObjEntry(D_800E0F60 + 0x630, 0xF);
    bindObjEntry(D_800E0F60 + 0x6B4, 0x10);
    bindObjEntry(D_800E0F60 + 0x738, 0x11);
    bindObjEntry(D_800E0F60 + 0x7BC, 0x12);
    bindObjEntry(D_800E0F60 + 0x840, 0x13);
    bindObjEntry(D_800E0F60 + 0x8C4, 0x14);
    bindObjEntry(D_800E0F60 + 0x948, 0x15);
    bindObjEntry(D_800E0F60 + 0x9CC, 0x16);
    bindObjEntry(D_800E0F60 + 0xA50, 0x17);
    bindObjEntry(D_800E0F60 + 0xAD4, 0x18);
    bindObjEntry(D_800E0F60 + 0xB58, 0x19);
    bindObjEntry(D_800E0F60 + 0xBDC, 0x1A);
}
