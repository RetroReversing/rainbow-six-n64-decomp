#include "common_local_source_940597838368.h"

void Letterbox_Init(void);
void func_8000D970(void);
void func_8000E3A0(void *, u8, u8);
void func_80011C54(void);
void func_80012F60(void);
void func_80013E64(s32);
void func_800140E4(s32, s32, s32, s32);
void func_8001410C(s32);
void func_800144E0(void);
void func_80018D60(void *, s32, s32);
void func_8001A4E0(s32);
void func_8001BE50(s32);
void func_8001BFD0(s32);
void func_8001C1A0(void);
void func_8001D9A0(void *);
void func_8001DAC0(void *, s32);
void func_8001E24C(s32);
s32 func_8001E324(void);
void func_8001E3B0(s32);
void func_8001EA20(void);
void func_8000C798(void);
void func_80013D00(void *);
void func_80019790(void);
s32 func_8001C428(s32);
void func_800209F0(void);
void func_80021E20(void);
void func_80021EF4(s32);
void func_80028830(void);
void func_80029360(void);
void func_80060910(void);
void func_8006203C(void);
void func_80062080(void);
extern s32 D_80000300;
extern s32 D_8007E5B4;
extern s32 D_8007E5B8;
extern s32 D_8007E5BC;
extern s32 D_80089938;
extern s32 D_800899B0;
extern s32 D_800899B8;
extern s32 D_800899BC;
extern u8 D_800EBD20[];
extern void func_80020D74(void);
extern void func_80029170(void);
extern u8 D_800BF040[];

void func_80020B80(void) {
    s32 size;
    s32 end;
    u8 *base;

    if (D_80000300 == 1) {
        func_8000E3A0(D_800BF040, 2, 1);
    } else {
        func_8000E3A0(D_800BF040, 0x1E, 1);
    }
    base = D_800EBD20;
    end = (-(func_8001E324() != 0) & 0x807FFFFF) | 0x803FFFFF;
    size = (end - (s32)base) + 1;
    func_8001D9A0(func_80029170);
    func_8001DAC0(base, size);
    func_8001E24C(9);
    func_800209F0();
    func_80021E20();
    func_8000C798();
    func_8000D970();
    func_80013D00(D_800BF040);
    func_800140E4(2, 0x280, 0x1E0, 0);
    func_8001410C(0);
    func_800144E0();
    func_80013E64(0);
    func_8001C1A0();
    Letterbox_Init();
    func_80019790();
    func_80028830();
    func_8001EA20();
    func_80012F60();
    D_8007E5B4 = func_8001C428(D_800899B0);
    D_8007E5B8 = func_8001C428(D_800899BC);
    D_8007E5BC = func_8001C428(D_800899B8);
    func_80021EF4(D_80089938);
    func_80011C54();
    func_8001BE50(0x800);
    func_8001BFD0(0x20);
    func_8001A4E0(0x500);
    func_8001E3B0(0);
    func_80029360();
    func_80060910();
    func_8006203C();
    func_80062080();
    func_80018D60(func_80020D74, 0x800, 0x5000);
}
