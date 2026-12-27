#include "common_local_source_940597839138.h"

typedef struct {
    u8 pad0[0xC];
    void *pC;
    u8 pad10[0x14];
    void *f24;
    u8 pad28[4];
    void *f2C;
} Obj;

void setMapPointPos(void *, s16, s16);
void pushObjEventNode(void *, void *);
void objRemoveChild(void *, void *);
void *findChildById(Obj *, s32);
void *findNamedObj(char *, s32);
Obj *createSlotList(s32, void *);
void popDefaultSceneLoad(void);
s32 saveGameToPak(void);

extern char kChooseListName[];
extern char D_8008DB8C[];
extern char D_8008DB98[];
extern char D_8008DBA4[];
extern char D_8008DBB4[];
extern char D_8008DBC4[];
extern char D_8008DBD4[];
extern char D_8008DBE0[];
extern char D_8008DBEC[];
extern char D_8008DBF8[];
extern char D_8008DC08[];
extern char D_8008DC18[];
extern char D_8008DC24[];
extern char D_8008DC30[];
extern char D_8008DC40[];
extern Obj *D_800B4A10;

/* Runs the save-to-pak and shows the matching warning or password screen text for its result code. */ void handlePakSaveResult(Obj *arg0) {
    s32 result;
    Obj *headingText;
    Obj *messageText;
    void *chooseList;
    void *ctlRepair;
    Obj *self = arg0;

    result = saveGameToPak();
    if (result == 0) {
        popDefaultSceneLoad();
        return;
    }
    headingText = findNamedObj(D_8008DB8C, 0xC);
    messageText = findNamedObj(D_8008DB98, 0xC);
    if (result == 5) {
        arg0->f2C = findChildById(arg0, 1);
        headingText->f24 = findNamedObj(D_8008DBA4, 6);
        messageText->f24 = findNamedObj(D_8008DBB4, 6);
    } else if (result == 2) {
        headingText->f24 = findNamedObj(D_8008DBC4, 6);
        D_800B4A10 = createSlotList(0xC, findNamedObj(D_8008DBD4, 7));
        setMapPointPos(D_800B4A10->pC, 0x78, 0xC8);
        pushObjEventNode(findNamedObj(D_8008DBE0, 0xF), D_800B4A10);
    } else {
        chooseList = findNamedObj(kChooseListName, 0x10);
        ctlRepair = findNamedObj(D_8008DBEC, 0xF);
        objRemoveChild(chooseList, ctlRepair);
        self->f2C = findChildById(self, 1);
        switch (result) {
        case 3:
            headingText->f24 = findNamedObj(D_8008DBF8, 6);
            messageText->f24 = findNamedObj(D_8008DC08, 6);
            break;
        case 7:
            headingText->f24 = findNamedObj(D_8008DC18, 6);
            messageText->f24 = findNamedObj(D_8008DC24, 6);
            break;
        case 6:
            headingText->f24 = findNamedObj(D_8008DC30, 6);
            messageText->f24 = findNamedObj(D_8008DC40, 6);
            break;
        }
    }
}
