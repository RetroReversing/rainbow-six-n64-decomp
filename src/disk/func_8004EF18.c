#include "common_local_source_940597839150.h"

typedef struct {
    u8 pad0[0x24];
    void *linkedObj;
    u8 pad28[4];
    void *childObj;
} Obj;

void pushObjEventNode(void *, void *);
void objRemoveChild(void *, void *);
void *findChildById(Obj *, s32);
void *findNamedObj(char *, s32);
void advanceSceneLoad(void);
s32 savePakGame(void);

extern u8 gPakRepairPending;
extern char D_8008DDC8[];
extern char D_8008DDD4[];
extern char D_8008DDE0[];
extern char D_8008DDF0[];
extern char D_8008DE00[];
extern char D_8008DE10[];
extern char D_8008DE20[];
extern char D_8008DE2C[];
extern char D_8008DE38[];
extern char D_8008DE44[];
extern char D_8008DE54[];
extern char D_8008DE64[];
extern char D_8008DE74[];
extern char D_8008DE84[];
extern char D_8008DE94[];
extern char D_8008DEA4[];
extern char D_8008DEB0[];

/* Sets up the controller pak error screen for the current pak status: finds the heading, message
 * and control objects, picks the message texts for that status, and flags a pending repair for status 1. */
void setupPakErrorScreen(Obj *screen) {
    s32 pakStatus;
    Obj *headingTxt;
    Obj *messageTxt;
    void *continueTxt;
    void *continueCtl;
    void *chooseList;
    void *ctl;

    gPakRepairPending = 0;
    pakStatus = savePakGame();
    if (pakStatus == 0) {
        advanceSceneLoad();
        return;
    }
    headingTxt = findNamedObj(D_8008DDC8, 0xC);
    messageTxt = findNamedObj(D_8008DDD4, 0xC);
    continueTxt = findNamedObj(D_8008DDE0, 0xC);
    continueCtl = findNamedObj(D_8008DDF0, 0xF);
    if (pakStatus != 1) {
        pushObjEventNode(continueCtl, continueTxt);
    }
    screen->childObj = findChildById(screen, 1);
    if (pakStatus == 5) {
        headingTxt->linkedObj = findNamedObj(D_8008DE00, 6);
        messageTxt->linkedObj = findNamedObj(D_8008DE10, 6);
    } else {
        chooseList = findNamedObj(D_8008DE20, 0x10);
        ctl = findNamedObj(D_8008DE2C, 0xF);
        objRemoveChild(chooseList, ctl);
        if (pakStatus == 1) {
            ctl = findNamedObj(D_8008DE38, 0xF);
            objRemoveChild(chooseList, ctl);
            headingTxt->linkedObj = findNamedObj(D_8008DE44, 6);
            messageTxt->linkedObj = findNamedObj(D_8008DE54, 6);
            gPakRepairPending = 1;
        } else {
            switch (pakStatus) {
            case 2:
                headingTxt->linkedObj = findNamedObj(D_8008DE64, 6);
                messageTxt->linkedObj = findNamedObj(D_8008DE74, 6);
                break;
            case 4:
                headingTxt->linkedObj = findNamedObj(D_8008DE84, 6);
                messageTxt->linkedObj = findNamedObj(D_8008DE94, 6);
                break;
            case 7:
                headingTxt->linkedObj = findNamedObj(D_8008DEA4, 6);
                messageTxt->linkedObj = findNamedObj(D_8008DEB0, 6);
                break;
            }
        }
    }
}
