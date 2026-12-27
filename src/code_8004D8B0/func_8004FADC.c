#include "common.h"

/* identical to func_8004F620 (matched), with its names changed by decompdecomp */
extern void func_80047EDC(void *, int, void *);
extern void func_80047F94(void *, int, void *);
extern void func_8004807C(int, void *);
extern int D_80089668;
extern int D_80089670;
extern char D_80089730[];
extern char D_8008E118[];
extern char D_8008E120[];
extern char D_8008E12C[];
extern char D_8008E138[];
extern char D_8008E148[];
extern char D_8008E154[];
extern char D_8008E164[];
extern char D_8008E170[];
extern char D_8008E17C[];
extern char D_8008E18C[];
extern char D_8008E19C[];
extern char D_8008E1A8[];
extern char D_8008E1B8[];
extern char D_8008E1C8[];
extern char gRenderState[];
extern void func_8004F7D0(void);

void func_8004FADC(void) {
    char *var_s0;
    int a;

    func_80047EDC(D_8008E118, 1, D_80089730);
    switch (*(short *)(gRenderState + 0x328E0)) {
    case 0:
        a = D_80089668;
        var_s0 = D_8008E120;
        break;
    case 1:
        a = D_80089668;
        var_s0 = D_8008E12C;
        break;
    case 2:
        a = D_80089668;
        var_s0 = D_8008E138;
        break;
    case 3:
        a = D_80089668;
        var_s0 = D_8008E148;
        break;
    case 4:
        a = D_80089668;
        var_s0 = D_8008E154;
        break;
    case 5:
        a = D_80089668;
        var_s0 = D_8008E164;
        break;
    case 6:
        a = D_80089668;
        var_s0 = D_8008E170;
        break;
    case 7:
        a = D_80089668;
        var_s0 = D_8008E17C;
        break;
    case 8:
        a = D_80089668;
        var_s0 = D_8008E18C;
        break;
    case 9:
        a = D_80089668;
        var_s0 = D_8008E19C;
        break;
    case 10:
        a = D_80089668;
        var_s0 = D_8008E1A8;
        break;
    case 11:
        a = D_80089668;
        var_s0 = D_8008E1B8;
        break;
    default:
        func_80047F94(D_8008E1C8, 0, func_8004F7D0);
        return;
    }
    func_8004807C(a, var_s0);
    func_8004807C(D_80089670, var_s0);
    func_80047F94(D_8008E1C8, 0, func_8004F7D0);
}
