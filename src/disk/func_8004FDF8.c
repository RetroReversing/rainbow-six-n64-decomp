#include "common_local_source_940597839163.h"

typedef struct {
    u8 pad0[0xC];
    s32 mC;
} Obj;

extern Obj *rosterKitA;
extern Obj *rosterKitB;
extern s32 rosterNameObj;
extern s32 rosterIdObj;
extern s32 rosterNatObj;
extern s32 rosterSpecObj;
extern s32 rosterDobObj;
extern s32 rosterIndex;

extern void setRgbaColor(s32, s32, s32, s32, s32);
extern Obj *createKitSlot(s32, s32);
extern void updateKitSlot(Obj *, s32, s32);
extern void *findNamedObj(char *, s32);
extern s32 sprintf(char *, const char *, ...);

extern char D_8008E23C[];
extern char D_8008E248[];
extern char D_8008E254[];
extern char D_8008E264[];
extern char D_8008E270[];
extern char D_8008E280[];
extern char D_8008E290[];
extern char D_8008E2A0[];
extern s16 rosterSkillLevels[10][20];

/* Refreshes the mission roster panel for rosterIndex: the two kit icons, the name/ID/nation/spec/DOB text objects, and the ten skill bars. */ void updateRosterDisplay(void) {
    char buf[0x100];
    s32 faceId;
    s32 nationId;
    s32 i;
    s16 *skillBar;

    sprintf(buf, D_8008E23C, rosterIndex);
    faceId = *(s32 *)findNamedObj(buf, 1);
    sprintf(buf, D_8008E248, rosterIndex);
    nationId = *(s32 *)findNamedObj(buf, 1);
    if (rosterKitA == NULL) {
        rosterKitA = createKitSlot(0, faceId);
        rosterKitB = createKitSlot(0, nationId);
        setRgbaColor(rosterKitB->mC, 0x80, 0x80, 0x80, 0x60);
    } else {
        updateKitSlot(rosterKitA, 0, faceId);
        updateKitSlot(rosterKitB, 0, nationId);
    }
    sprintf(buf, D_8008E254, rosterIndex);
    rosterNameObj = *(s32 *)findNamedObj(buf, 6);
    sprintf(buf, D_8008E264, rosterIndex);
    rosterIdObj = *(s32 *)findNamedObj(buf, 6);
    sprintf(buf, D_8008E270, rosterIndex);
    rosterNatObj = *(s32 *)findNamedObj(buf, 6);
    sprintf(buf, D_8008E280, rosterIndex);
    rosterSpecObj = *(s32 *)findNamedObj(buf, 6);
    sprintf(buf, D_8008E290, rosterIndex);
    rosterDobObj = *(s32 *)findNamedObj(buf, 6);
    for (i = 0; i < 10; i++) {
        sprintf(buf, D_8008E2A0, i);
        skillBar = findNamedObj(buf, 3);
        skillBar[0] = (rosterSkillLevels[i][rosterIndex] / 100.0f) * 40.0f;
        skillBar[1] = 10;
    }
}
