#include "common_local_source_940597837940.h"

typedef struct {
    void *f0;
    void *f4;
    void *f8;
    s32 fC;
    f32 f10;
} Bank;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
} Cfg;

extern s32 osAiSetFrequency(u32);
extern void osCreateMesgQueue(void *, void *, s32);
extern void *func_8001DCD8(s32);
extern void *func_80021EF4(s32);
extern void *func_8002217C(s32);
extern void func_8000D348(void);
extern void func_800651FC(Cfg *);
extern void func_80065D84(void *, void *);
extern void func_80065DE8(void *);
extern void func_80065EF0(s32);
extern void func_80065F4C(void *);
extern s32 func_80065FD0(void *);
extern void func_80065FD8(void *);
extern void func_8006600C(void *);

extern s32 D_8007C640;
extern s32 D_8007C644;
extern s32 D_8007C648;
extern u8 D_8007C64C[];
extern s32 D_80089574;
extern s32 D_80089578;
extern s32 D_8008957C;
extern s32 D_80089580;
extern s32 D_80089584;
extern s32 D_80089588;
extern s32 D_8008958C;
extern s32 D_80089590;
extern s32 D_80089594;
extern s32 D_80089598;
extern s32 D_8008959C;
extern s32 D_800895A0;
extern Bank D_800BEFA8[4];
extern s32 D_800C1F7C;
extern s32 D_800C2080;
extern void *D_800C2084;
extern u8 D_800CCEF0[];
extern s32 D_800E93E4;
extern u8 D_800EBD10[];

void func_8000C798(void) {
    Cfg cfg;
    s32 i;

    osAiSetFrequency(0x5622);
    D_800C2084 = func_8001DCD8(0x23280);
    D_800BEFA8[0].f0 = func_8002217C(D_8008957C);
    D_800BEFA8[0].f4 = func_80021EF4(D_8008959C);
    D_800BEFA8[0].f8 = func_80021EF4(D_8008958C);
    D_800BEFA8[0].f10 = 0.0f;
    D_800BEFA8[1].f0 = func_8002217C(D_80089578);
    D_800BEFA8[1].f4 = func_80021EF4(D_80089598);
    D_800BEFA8[1].f8 = func_80021EF4(D_80089588);
    D_800BEFA8[1].f10 = 0.0f;
    D_800BEFA8[2].f0 = func_8002217C(D_80089574);
    D_800BEFA8[2].f4 = func_80021EF4(D_80089594);
    D_800BEFA8[2].f8 = func_80021EF4(D_80089584);
    D_800BEFA8[2].f10 = -12.0f;
    D_800BEFA8[3].f0 = func_8002217C(D_80089580);
    D_800BEFA8[3].f4 = func_80021EF4(D_800895A0);
    D_800BEFA8[3].f8 = func_80021EF4(D_80089590);
    D_800BEFA8[3].f10 = 0.0f;
    osCreateMesgQueue(D_800CCEF0, D_800EBD10, 1);
    func_8006600C(D_8007C64C);
    cfg.f0 = 0;
    cfg.f4 = 0x18;
    cfg.f8 = 0;
    cfg.fC = 0x69;
    cfg.f10 = D_800C2084;
    cfg.f14 = 0x23280;
    cfg.f24 = 0x400;
    cfg.f18 = 0;
    cfg.f20 = 0;
    cfg.f1C = 0;
    cfg.f28 = 0x100;
    cfg.f2C = 0x5622;
    cfg.f30 = 0x1000;
    cfg.f34 = 2;
    cfg.f38 = 0x20;
    cfg.f3C = 0x400;
    func_800651FC(&cfg);
    D_800C2080 = 0x80;
    D_800C1F7C = 0x80;
    D_800E93E4 = 0x80;
    D_8007C640 = 0;
    D_8007C644 = 0;
    D_8007C648 = 0;
    for (i = 0; i < 4; i++) {
        func_80065D84(D_800BEFA8[i].f4, D_800BEFA8[i].f0);
        func_80065F4C(D_800BEFA8[i].f8);
    }
    for (i = 0; i < 4; i++) {
        D_800BEFA8[i].fC = func_80065FD0(D_800BEFA8[i].f8);
    }
    func_80065FD8(D_800BEFA8[0].f8);
    func_80065DE8(D_800BEFA8[0].f4);
    func_8000D348();
    func_80065EF0(1);
}
