#include "common_local_source_940597838852.h"

void func_80040870(void *, s32);
void func_80043BEC(s32, s8);
void func_80045B70(void);
s32 func_8004803C(void *, s32);
void func_8004807C(s32, s32);
void func_8004C044(void);
void func_8004DC0C(void);
void func_8004E1E8(void);
void func_8004E7A8(void);
void func_8004EC8C(void);
void func_8004F154(void);
void func_8004F390(void);
void func_8004F520(void);
void func_8004F620(void);
void func_8004FADC(void);
void func_800501A4(void);
void func_80050D18(void);
void func_80051400(void);
void func_80052A00(void);
extern s32 D_80084884;
extern s32 D_80084888;
extern s32 D_80089604;
extern s32 D_80089610;
extern s32 D_80089628;
extern s32 D_8008962C;
extern s32 D_80089630;
extern s32 D_80089634;
extern s32 D_80089638;
extern s32 D_80089640;
extern s32 D_80089644;
extern s32 D_80089648;
extern s32 D_8008964C;
extern s32 D_80089650;
extern s32 D_80089654;
extern s32 D_8008965C;
extern s32 D_8008C38C;
extern s32 func_80042350;

void func_800408E0(s32 arg0) {
    D_80084888 = 0;
    func_80045B70();
    if (arg0 == D_80089604) {
        func_8004C044();
    } else if (arg0 == D_80089610) {
        func_8004DC0C();
    } else if (arg0 == D_8008962C) {
        func_8004E1E8();
    } else if (arg0 == D_80089630) {
        func_8004E7A8();
    } else if (arg0 == D_80089634) {
        func_8004EC8C();
    } else if (arg0 == D_80089638) {
        func_8004F154();
    } else if (arg0 == D_8008965C) {
        func_8004F390();
    } else if (arg0 == D_80089628) {
        func_8004F520();
    } else if (arg0 == D_80089640) {
        func_8004F620();
    } else if (arg0 == D_80089644) {
        func_8004FADC();
    } else if (arg0 == D_80089648) {
        func_800501A4();
    } else if (arg0 == D_80089650) {
        func_80050D18();
    } else if (arg0 == D_8008964C) {
        func_80051400();
    } else if (arg0 == D_80089654) {
        func_80052A00();
    }
    func_8004807C(arg0, 0);
    D_80084884 = func_8004803C(&D_8008C38C, 0xF);
    func_80040870(&func_80042350, D_80084884);
    func_80043BEC(D_80084884, 1);
}
