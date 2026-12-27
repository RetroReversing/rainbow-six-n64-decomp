#include "common_local_source_940597839144.h"

typedef struct {
    u8 pad0[0x24];
    void *f24;
    u8 pad28[4];
    void *f2C;
} Obj;

void pushObjEventNode(void *, void *);
void objRemoveChild(void *, void *);
void *findChildById(Obj *, s32);
void *findNamedObj(char *, s32);
void initSaveSceneState(void);
s32 checkSaveFileSpace(s32);

extern char D_8008DCB8[];
extern char D_8008DCC4[];
extern char D_8008DCD0[];
extern char D_8008DCE0[];
extern char D_8008DCF0[];
extern char D_8008DD00[];
extern char D_8008DD10[];
extern char D_8008DD1C[];
extern char D_8008DD28[];
extern char D_8008DD38[];
extern char D_8008DD48[];
extern char D_8008DD58[];
extern char D_8008DD68[];
extern char D_8008DD7C[];

/* Checks controller-pak space and points the heading and message text at the matching warning; for the no-pak case it also removes the repair list. */ void setupPakSaveMessages(Obj *menu) {
    s32 val;
    Obj *headingObj;
    Obj *messageObj;
    void *a0;
    void *a1;
    void *chooseList;
    void *repairCtl;

    val = checkSaveFileSpace(-1);
    if (val == 0) {
        initSaveSceneState();
        return;
    }
    headingObj = findNamedObj(D_8008DCB8, 0xC);
    messageObj = findNamedObj(D_8008DCC4, 0xC);
    a0 = findNamedObj(D_8008DCD0, 0xC);
    a1 = findNamedObj(D_8008DCE0, 0xF);
    if (val != 8) {
        pushObjEventNode(a1, a0);
    }
    menu->f2C = findChildById(menu, 1);
    if (val == 5) {
        headingObj->f24 = findNamedObj(D_8008DCF0, 6);
        messageObj->f24 = findNamedObj(D_8008DD00, 6);
    } else {
        chooseList = findNamedObj(D_8008DD10, 0x10);
        repairCtl = findNamedObj(D_8008DD1C, 0xF);
        objRemoveChild(chooseList, repairCtl);
        switch (val) {
        case 2:
            headingObj->f24 = findNamedObj(D_8008DD28, 6);
            messageObj->f24 = findNamedObj(D_8008DD38, 6);
            break;
        case 4:
            headingObj->f24 = findNamedObj(D_8008DD48, 6);
            messageObj->f24 = findNamedObj(D_8008DD58, 6);
            break;
        case 8:
            headingObj->f24 = findNamedObj(D_8008DD68, 6);
            messageObj->f24 = findNamedObj(D_8008DD7C, 6);
            break;
        }
    }
}
