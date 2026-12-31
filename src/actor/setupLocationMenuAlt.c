#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
extern void menuAddEntry(void *, int, void *);
extern void addMenuButton(void *, int, void *);
extern void loadDataFile(int, void *);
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
extern void clearBrieferSlots(void);

/* Alternate location menu: the same as setupLocationMenu with its own data-file names and button handler, which loads the data file pair for the current step. */ void setupLocationMenuAlt(void) {
    char *dataName;
    int dataId;

    menuAddEntry(D_8008DF68, 1, D_80089730);
    switch (*(short *)(gRenderState + 0x328E0)) {
    case 0:
        dataId = D_80089668;
        dataName = D_8008DF70;
        break;
    case 1:
        dataId = D_80089668;
        dataName = D_8008DF7C;
        break;
    case 2:
        dataId = D_80089668;
        dataName = D_8008DF88;
        break;
    case 3:
        dataId = D_80089668;
        dataName = D_8008DF98;
        break;
    case 4:
        dataId = D_80089668;
        dataName = D_8008DFA4;
        break;
    case 5:
        dataId = D_80089668;
        dataName = D_8008DFB4;
        break;
    case 6:
        dataId = D_80089668;
        dataName = D_8008DFC0;
        break;
    case 7:
        dataId = D_80089668;
        dataName = D_8008DFCC;
        break;
    case 8:
        dataId = D_80089668;
        dataName = D_8008DFDC;
        break;
    case 9:
        dataId = D_80089668;
        dataName = D_8008DFEC;
        break;
    case 10:
        dataId = D_80089668;
        dataName = D_8008DFF8;
        break;
    case 11:
        dataId = D_80089668;
        dataName = D_8008E008;
        break;
    default:
        addMenuButton(D_8008E018, 0, clearBrieferSlots);
        return;
    }
    loadDataFile(dataId, dataName);
    loadDataFile(D_8008966C, dataName);
    addMenuButton(D_8008E018, 0, clearBrieferSlots);
}

