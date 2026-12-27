#include "common_local_source_940597837970.h"

extern int D_800C48FC;
extern int D_800BDDE4;
extern int D_800BDAF4;
s32 func_80065AD8();
s32 func_8000CD60();
extern s32 D_8007E5B0;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} IndexedRow;
extern IndexedRow D_800E60C0[];

void func_8000DA50(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    if ((D_800C48FC != D_800BDDE4) && (func_80065AD8(D_800BDAF4) == 0)) {
        temp_v0 = D_800E60C0[D_800C48FC].m4;
        if (temp_v0 == 0) {
            if ((D_8007E5B0 - D_800E60C0[D_800C48FC].m8) < 0x5A) {
                D_800BDAF4 = func_8000CD60(D_800E60C0[D_800C48FC].m0, 0xFF, 0x80);
            }
            temp_v0_2 = D_800C48FC + 1;
            D_800C48FC = temp_v0_2;
            if (temp_v0_2 >= 0x10) {
                D_800C48FC = 0;
            }
        } else {
            D_800E60C0[D_800C48FC].m4 = temp_v0 - 1;
        }
    }
}
