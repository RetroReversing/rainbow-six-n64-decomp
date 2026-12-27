#include "common_local_source_940597838370.h"

typedef struct {
    u8 pad0[8];
    s32 m8;
    s32 mC;
} Res;

extern s16 func_80029608(s32);
extern s16 func_80029684(s32);
extern s32 func_80038C30(s32);
extern s32 func_80039210(void);
extern void func_80019484(char *, s32);
extern void func_8000CAA0(void);
extern s32 func_8000CC60(s32);
extern void func_800140E4(s32, s32, s32, s32);
extern void func_8001410C(s32);
extern void func_80014338(void);
extern void func_800144E0(void);
extern void func_80018EA8(s32);
extern char *func_80018F6C(s32, s32, void *, s32, s32);
extern void func_8001D850(s32);
extern void func_8001E5F0(void);
extern void func_800208D4(void);
extern void func_800211F0(void);
extern void func_80021960(void);
extern void func_800220E0(s32);
extern void func_80029AC0(void);
extern void func_8005A450(s32);
extern void func_8005F0F8(void *, s32);
extern void func_8004058C(s32);

extern volatile s32 D_8007C6B8;
extern s32 D_8007E2EC;
extern Res *D_8007E6A0;
extern s32 D_80083C14;
extern s32 D_80085528;
extern s32 D_80085660;
extern s16 D_800C1F14;
extern s32 D_800CCEC8;
extern s32 D_800E9910;
extern s32 D_800EBD0C;

void func_80020F08(void) {
    s32 i;
    s32 res;

    res = 0;
    while (1) {
        while (D_8007C6B8 != 0) {
        }
        func_800144E0();
        func_800140E4(2, 0x280, 0x1E0, 0);
        func_8001410C(0);
        func_800144E0();
        func_8001D850(2);
        func_80014338();
        func_8000CAA0();
        func_80019484(func_80018F6C(0x200, 0x5000, func_8004058C, 0, 0x800), res);
        func_80018EA8(0x200);
        func_8001E5F0();
        if (D_8007E6A0 != NULL) {
            func_800220E0(D_8007E6A0->mC);
            func_800220E0(D_8007E6A0->m8);
            D_8007E6A0 = NULL;
        }
        func_800211F0();
        while (1) {
            if (D_800E9910 == 4 && D_800CCEC8 == 0) {
                func_80029AC0();
                break;
            }
            for (i = 0; i < D_800C1F14; i++) {
                if (func_80029608(i)) {
                    D_80083C14 = 1;
                    func_800208D4();
                    D_8007E2EC = 1;
                    func_8000CC60(0x2040);
                    func_8005F0F8(&D_80085660, i);
                    D_80083C14 = 0;
                    func_800208D4();
                    D_800EBD0C = 0;
                    break;
                }
            }
            if (i < D_800C1F14) {
                res = func_80038C30(1);
                if (res != 0 && ((func_80039210() & 0x10000) || (func_80039210() & 0x01000000) || (func_80039210() & 0x02000000))) {
                    break;
                }
            }
            res = func_80038C30(0);
            if (res != 0) {
                D_80083C14 = 1;
                func_800208D4();
                func_8005F0F8(&D_80085528, -1);
                break;
            }
            for (i = 0; i < D_800C1F14; i++) {
                if (func_80029684(i)) {
                    func_8005A450(i);
                }
            }
            func_8001D850(1);
        }
        func_80021960();
        func_8001D850(2);
        func_800144E0();
    }
}
