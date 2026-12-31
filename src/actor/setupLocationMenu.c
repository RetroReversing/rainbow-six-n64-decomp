#include "decompdecomp_sync_6c882d177c06d973fed3.h"
#line 1 "func.c"
/* identical to setupLocationMenuAlt (matched), with its names changed by decompdecomp */
extern void menuAddEntry(void *, int, void *);
extern void addMenuButton(void *, int, void *);
extern void loadDataFile(int, void *);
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
extern void setupIntelSources(void);

/* Builds the location menu for the current step: adds the blank entry, loads the data file pair chosen by the step index, then adds the Intel button. */ void setupLocationMenu(void) {
    char *dataName;
    int dataId;

    menuAddEntry(D_8008E118, 1, D_80089730);
    switch (*(short *)(gRenderState + 0x328E0)) {
    case 0:
        dataId = D_80089668;
        dataName = D_8008E120;
        break;
    case 1:
        dataId = D_80089668;
        dataName = D_8008E12C;
        break;
    case 2:
        dataId = D_80089668;
        dataName = D_8008E138;
        break;
    case 3:
        dataId = D_80089668;
        dataName = D_8008E148;
        break;
    case 4:
        dataId = D_80089668;
        dataName = D_8008E154;
        break;
    case 5:
        dataId = D_80089668;
        dataName = D_8008E164;
        break;
    case 6:
        dataId = D_80089668;
        dataName = D_8008E170;
        break;
    case 7:
        dataId = D_80089668;
        dataName = D_8008E17C;
        break;
    case 8:
        dataId = D_80089668;
        dataName = D_8008E18C;
        break;
    case 9:
        dataId = D_80089668;
        dataName = D_8008E19C;
        break;
    case 10:
        dataId = D_80089668;
        dataName = D_8008E1A8;
        break;
    case 11:
        dataId = D_80089668;
        dataName = D_8008E1B8;
        break;
    default:
        addMenuButton(D_8008E1C8, 0, setupIntelSources);
        return;
    }
    loadDataFile(dataId, dataName);
    loadDataFile(D_80089670, dataName);
    addMenuButton(D_8008E1C8, 0, setupIntelSources);
}

