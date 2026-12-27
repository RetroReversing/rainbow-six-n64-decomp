#include "common_local_source_940597838844.h"

extern void pollPads(void);
extern s32 getDoneActionHiFlags(void);
extern void setSceneLoadState(const char *, s32);
extern void pushSceneLoadNode(const char *, s32);
extern void initSlotTeams(void);
extern void resetSlotTeamsDefault(void);
extern void clearRenderSlotTable(void);
extern s32 gActiveControllerCount;
extern const char D_8008960C[];
extern const char D_80089614[];
extern const char D_80089618[];
extern const char D_80089624[];
extern const char D_8008962C[];
extern const char D_80089638[];
extern const char D_80089640[];
extern const char gScreenIdMatch[];
extern const char D_80089660[];
extern u8 gRenderState[];
extern u8 gWorld[];

/* Picks the load-screen table for the current scene state and pad input. An advance
 * step (arg > 0) counts up 12 frames, then switches to the final screen. */
void updateSceneLoadScreen(s32 advance) {
    switch ((*(s32 *)(gWorld + 0x6960))) {
    case 0:
        pollPads();
        if (gActiveControllerCount == 0) {
            setSceneLoadState(D_8008960C, 0);
        } else if (*(*(u16 **)(gWorld + 0x3100)) & 0x1000) {
            setSceneLoadState(D_8008962C, 0);
        } else {
            setSceneLoadState(D_80089614, 0);
        }
        break;
    case 1:
        if (getDoneActionHiFlags() & 0x01000000) {
            resetSlotTeamsDefault();
            clearRenderSlotTable();
            setSceneLoadState(D_80089660, 0);
        } else {
            setSceneLoadState(D_80089624, 0);
        }
        break;
    case 2:
    case 3:
        if (advance <= 0) {
            if (getDoneActionHiFlags() & 0x10000) {
                setSceneLoadState(D_80089624, 0);
            } else if (getDoneActionHiFlags() & 0x01000000) {
                resetSlotTeamsDefault();
                clearRenderSlotTable();
                setSceneLoadState(D_80089660, 0);
            } else {
                resetSlotTeamsDefault();
                clearRenderSlotTable();
                setSceneLoadState(gScreenIdMatch, 0);
            }
        } else {
            (*(s16 *)(gRenderState + 0x328E0))++;
            if ((*(s16 *)(gRenderState + 0x328E0)) != 12) {
                initSlotTeams();
                clearRenderSlotTable();
                pushSceneLoadNode(D_80089640, 0);
                setSceneLoadState(D_80089638, 0);
            } else {
                setSceneLoadState(D_80089618, 0);
            }
        }
        break;
    case 4:
        setSceneLoadState(D_80089618, 0);
        break;
    }
}
