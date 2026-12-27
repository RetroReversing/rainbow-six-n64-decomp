#include "common_local_source_940597839207.h"

extern void *findNamedObj(void *name, s32 len);
extern void *createMenuScroll(void *arg0, void *arg1, f32 arg2, s32 arg3);
extern void setMenuScrollParams(void *arg0, void *arg1, f32 arg2, s32 arg3);
extern void pushObjEventNode(void *arg0, void *arg1);
extern void selectNextHudPanel(void);
extern void commitEditorObjChange(void *arg0);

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

extern s32 hudSelectedPanel;
extern void *D_800B4C6C;
extern u8 *D_800B4C70;
extern void *gLandmarkSelect;
extern void *hudPanelList[];
extern void *gGoCodeList;
extern void *gModeList;
extern void *gWaypointEditList;
extern void *gLandmarkTypeList;
extern void *gCtlWaypointEdit;
extern void *gCtlLandmarkInfo;
extern void *gCtlContextMenu;
extern void *gRectOverviewOutline;
extern void *D_800B4CC0;
extern void *D_800B4CC4;
extern void *D_800B4CC8;
extern void *D_800B4CCC;
extern void *D_800B4CD0;
typedef struct { s16 count; u8 pad[0x66]; } Grp;
extern Grp gTeamGroups[4];

/* Looks up the editor's named UI objects and lists, sets up the overview and config lists, then clears the selection to -1. */ void initEditorObjects(void) {
    s32 cfgIdx;

    gGoCodeList = findNamedObj(D_8008E828, 0x10);
    gModeList = findNamedObj(D_8008E834, 0x10);
    gWaypointEditList = findNamedObj(D_8008E840, 0x10);
    gLandmarkTypeList = findNamedObj(D_8008E854, 0x10);
    gCtlWaypointEdit = findNamedObj(D_8008E868, 0xF);
    gCtlLandmarkInfo = findNamedObj(D_8008E878, 0xF);
    gCtlContextMenu = findNamedObj(D_8008E888, 0xF);
    gRectOverviewOutline = findNamedObj(D_8008E898, 9);
    D_800B4CC0 = findNamedObj(D_8008E8AC, 9);
    D_800B4CC8 = findNamedObj(D_8008E8C0, 0xF);
    D_800B4CC4 = findNamedObj(D_8008E8D0, 0xA);
    D_800B4CCC = findNamedObj(D_8008E8DC, 9);
    D_800B4CD0 = findNamedObj(D_8008E8EC, 0x11);

    D_800B4C6C = createMenuScroll(D_800B4CC4, D_80084BF0, 1.0f, 0);
    setMenuScrollParams(D_800B4C70, D_800B4C70 + 0x34, 0.15f, 1);

    pushObjEventNode(D_800B4CC8, gRectOverviewOutline);
    for (cfgIdx = 0; cfgIdx < 4; cfgIdx++) {
        if (gTeamGroups[cfgIdx].count > 0) {
            pushObjEventNode(D_800B4CC8, hudPanelList[cfgIdx]);
        }
    }
    pushObjEventNode(D_800B4CC8, gLandmarkSelect);
    pushObjEventNode(D_800B4CC8, D_800B4C70);
    pushObjEventNode(D_800B4CC8, D_800B4CC0);

    hudSelectedPanel = -1;
    selectNextHudPanel();
    commitEditorObjChange(hudPanelList[hudSelectedPanel]);
}
