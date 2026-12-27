/* Partial candidate from function #687194769430 in project #160; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8006BB00(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 osDpSetNextBuffer(s32);                             /* extern */
M2C_UNK osSpTaskLoad(void *);                      /* extern */
M2C_UNK osSpTaskStartGo(void *);                      /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern M2C_UNK D_8008F378;
extern M2C_UNK D_8008F37C;
extern s32 D_80086E74;
extern s32 D_80086E78;

void __scExec(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;
    void *temp_s0;

    if (M2C_FIELD(arg0, void **, 0x274) != NULL) {
        func_8006BB00(&D_8008F378, &D_8008F37C, 0x1C4);
    }
    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
            osWritebackDCacheAll();
        }
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) & ~0x30);
        temp_s0 = arg1 + 0x10;
        osSpTaskLoad(temp_s0);
        osSpTaskStartGo(temp_s0);
        M2C_FIELD(arg0, void **, 0x274) = arg1;
        if (arg1 == arg2) {
            M2C_FIELD(arg0, s32 *, 0x278) = arg2;
        }
    }
    if ((arg2 != 0) & (arg2 != (s32) arg1)) {
        if (M2C_FIELD(arg2, s32 *, 0x38) == 0) {
            func_8006BB00(&D_8008F378, &D_8008F37C, 0x1D7);
        }
        temp_v0 = osDpSetNextBuffer(M2C_FIELD(arg2, s32 *, 0x38));
        D_80086E74 = 1;
        D_80086E78 = 0;
        if (temp_v0 != 0) {
            func_8006BB00(&D_8008F378, &D_8008F37C, 0x1E3);
        }
        M2C_FIELD(arg0, s32 *, 0x278) = arg2;
    }
}
