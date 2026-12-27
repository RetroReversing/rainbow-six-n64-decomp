#include "common_local_source_940597839159.h"

extern void func_80047EDC(void *, int, void *);
extern void func_80047F94(void *, int, void *);
extern void func_8004807C(int, void *);
extern int D_80089668;
extern int D_8008966C;
extern char D_80089730[];
extern char D_8008DF68[];
extern char D_8008DF70[];
extern char D_8008DF7C[];
extern char D_8008DF88[];
extern char D_8008DF98[];
extern char D_8008DFA4[];
extern char D_8008DFB4[];
extern char D_8008DFC0[];
extern char D_8008DFCC[];
extern char D_8008DFDC[];
extern char D_8008DFEC[];
extern char D_8008DFF8[];
extern char D_8008E008[];
extern char D_8008E018[];
extern char gRenderState[];
extern void func_8004F570(void);

void func_8004F620(void) {
    char *var_s0;
    int a;

    func_80047EDC(D_8008DF68, 1, D_80089730);
    switch (*(short *)(gRenderState + 0x328E0)) {
    case 0:
        a = D_80089668;
        var_s0 = D_8008DF70;
        break;
    case 1:
        a = D_80089668;
        var_s0 = D_8008DF7C;
        break;
    case 2:
        a = D_80089668;
        var_s0 = D_8008DF88;
        break;
    case 3:
        a = D_80089668;
        var_s0 = D_8008DF98;
        break;
    case 4:
        a = D_80089668;
        var_s0 = D_8008DFA4;
        break;
    case 5:
        a = D_80089668;
        var_s0 = D_8008DFB4;
        break;
    case 6:
        a = D_80089668;
        var_s0 = D_8008DFC0;
        break;
    case 7:
        a = D_80089668;
        var_s0 = D_8008DFCC;
        break;
    case 8:
        a = D_80089668;
        var_s0 = D_8008DFDC;
        break;
    case 9:
        a = D_80089668;
        var_s0 = D_8008DFEC;
        break;
    case 10:
        a = D_80089668;
        var_s0 = D_8008DFF8;
        break;
    case 11:
        a = D_80089668;
        var_s0 = D_8008E008;
        break;
    default:
        func_80047F94(D_8008E018, 0, func_8004F570);
        return;
    }
    func_8004807C(a, var_s0);
    func_8004807C(D_8008966C, var_s0);
    func_80047F94(D_8008E018, 0, func_8004F570);
}
