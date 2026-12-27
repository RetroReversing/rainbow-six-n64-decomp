#include "common_local_source_940597838369.h"

extern volatile u32 D_8007C6B0;
extern volatile u32 D_8007C6B4;
extern u32 D_8007E2E0;
extern void *D_8007E444;
extern s32 D_8007E5B0;
extern s32 D_80083C14;
extern u8 D_80087DA4[];
extern u8 D_800BF040[];
extern f32 D_800BF744;
extern f32 D_800E61F8;

void osCreateMesgQueue(void *, void *, s32);
void func_8000E698(void *, void *, void *);
void func_80018F6C(s32, s32, void (*)(void), s32, s32);
void func_80020F08(void);
void func_8001EA64(void);
void func_80011CC4(s32, void *);
void func_8001E5F0(void);
void func_80029B28(void);
void func_8000D324(void);
void func_8001C148(void);
void func_800147BC(void);
void func_8000D394(void);
void func_8000DA50(void);
void func_8001A7F8(void *, f32);
void func_80011C4C(void);
void func_8001D850(s32);
void func_80011D84(s32);

void func_80020D74(void) {
    u8 mq[0x18];
    void *msgs[8];
    u8 client[8];

    osCreateMesgQueue(mq, msgs, 8);
    func_8000E698(D_800BF040, client, mq);
    func_80018F6C(0x400, 0x5000, func_80020F08, 0, 0x800);
    while (1) {
        D_8007E5B0++;
        func_8001EA64();
        D_800BF744 = D_800E61F8 * 1.0837333333333334;
        func_80011CC4(0, D_80087DA4);
        func_8001E5F0();
        func_80029B28();
        func_8000D324();
        if (D_80083C14 == 0) {
            func_8001C148();
        }
        func_800147BC();
        if (D_80083C14 == 0) {
            func_8000D394();
            func_8000DA50();
            func_8001A7F8(D_8007E444, 1.0f);
        }
        func_80011C4C();
        while (D_8007C6B0 - D_8007C6B4 < D_8007E2E0) {
        }
        D_8007C6B4 = D_8007C6B0;
        func_8001D850(1);
        func_80011D84(0);
    }
}
