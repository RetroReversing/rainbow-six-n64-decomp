#include "common_local_source_940597839207.h"

extern void *func_8004803C(void *name, s32 len);
extern void *func_80044CF4(void *arg0, void *arg1, f32 arg2, s32 arg3);
extern void func_80044E98(void *arg0, void *arg1, f32 arg2, s32 arg3);
extern void func_80043A30(void *arg0, void *arg1);
extern void func_80051B58(void);
extern void func_8004AEBC(void *arg0);

extern char D_80084BF0[];
extern char D_8008E828[];
extern char D_8008E834[];
extern char D_8008E840[];
extern char D_8008E854[];
extern char D_8008E868[];
extern char D_8008E878[];
extern char D_8008E888[];
extern char D_8008E898[];
extern char D_8008E8AC[];
extern char D_8008E8C0[];
extern char D_8008E8D0[];
extern char D_8008E8DC[];
extern char D_8008E8EC[];

extern s32 D_800B4AC0;
extern void *D_800B4C6C;
extern u8 *D_800B4C70;
extern void *D_800B4C74;
extern void *D_800B4C78[];
extern void *D_800B4CA0;
extern void *D_800B4CA4;
extern void *D_800B4CA8;
extern void *D_800B4CAC;
extern void *D_800B4CB0;
extern void *D_800B4CB4;
extern void *D_800B4CB8;
extern void *D_800B4CBC;
extern void *D_800B4CC0;
extern void *D_800B4CC4;
extern void *D_800B4CC8;
extern void *D_800B4CCC;
extern void *D_800B4CD0;
typedef struct { s16 count; u8 pad[0x66]; } Grp;
extern Grp D_800C1D70[4];

void func_800524E0(void) {
    s32 i;

    D_800B4CA0 = func_8004803C(D_8008E828, 0x10);
    D_800B4CA4 = func_8004803C(D_8008E834, 0x10);
    D_800B4CA8 = func_8004803C(D_8008E840, 0x10);
    D_800B4CAC = func_8004803C(D_8008E854, 0x10);
    D_800B4CB0 = func_8004803C(D_8008E868, 0xF);
    D_800B4CB4 = func_8004803C(D_8008E878, 0xF);
    D_800B4CB8 = func_8004803C(D_8008E888, 0xF);
    D_800B4CBC = func_8004803C(D_8008E898, 9);
    D_800B4CC0 = func_8004803C(D_8008E8AC, 9);
    D_800B4CC8 = func_8004803C(D_8008E8C0, 0xF);
    D_800B4CC4 = func_8004803C(D_8008E8D0, 0xA);
    D_800B4CCC = func_8004803C(D_8008E8DC, 9);
    D_800B4CD0 = func_8004803C(D_8008E8EC, 0x11);

    D_800B4C6C = func_80044CF4(D_800B4CC4, D_80084BF0, 1.0f, 0);
    func_80044E98(D_800B4C70, D_800B4C70 + 0x34, 0.15f, 1);

    func_80043A30(D_800B4CC8, D_800B4CBC);
    for (i = 0; i < 4; i++) {
        if (D_800C1D70[i].count > 0) {
            func_80043A30(D_800B4CC8, D_800B4C78[i]);
        }
    }
    func_80043A30(D_800B4CC8, D_800B4C74);
    func_80043A30(D_800B4CC8, D_800B4C70);
    func_80043A30(D_800B4CC8, D_800B4CC0);

    D_800B4AC0 = -1;
    func_80051B58();
    func_8004AEBC(D_800B4C78[D_800B4AC0]);
}
