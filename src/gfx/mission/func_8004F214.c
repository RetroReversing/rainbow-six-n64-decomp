#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sendObjEvent(void *, M2C_UNK);             /* extern */
M2C_UNK objSetActiveChild(void *, void *);              /* extern */
M2C_UNK objRemoveChild(void *, s32);                 /* extern */
void *findNamedObj(M2C_UNK *, M2C_UNK);            /* extern */
M2C_UNK resetMenuItemSettings();                            /* extern */
extern M2C_UNK kMissionListName;
extern M2C_UNK kSlideListName;
extern M2C_UNK kObjectivesListName;
extern M2C_UNK gRenderState;
extern M2C_UNK gWorld;

/* Advances the mission, slide and objectives lists by the current count, activates those children and sends event 1; unless the 0x1000 flag is set, removes the children past the count. */ /* Rewinds the mission, slide and objectives lists to the current index, activates those children and sends event 1; unless the 0x1000 flag is set, removes the children past the index. */ void resetMissionLists(void) {
    volatile u64 scratch;
    s32 i;
    void *slideList;
    void *missionList;
    void *objectivesList;
    void *objectivesCur;
    void *slideCur;
    void *missionCur;

    missionList = findNamedObj(&kMissionListName, 0x10);
    slideList = findNamedObj(&kSlideListName, 0x10);
    objectivesList = findNamedObj(&kObjectivesListName, 0x10);
    missionCur = M2C_FIELD(missionList, M2C_UNK **, 0x24);
    slideCur = M2C_FIELD(slideList, M2C_UNK **, 0x24);
    objectivesCur = M2C_FIELD(objectivesList, M2C_UNK **, 0x24);
    i = 0;
    if (M2C_FIELD(&gRenderState, s16 *, 0x328E0) > 0) {
        do {
            missionCur = M2C_FIELD(missionCur, M2C_UNK **, 0x3C);
            slideCur = M2C_FIELD(slideCur, M2C_UNK **, 0x3C);
            objectivesCur = M2C_FIELD(objectivesCur, M2C_UNK **, 0x3C);
            i += 1;
        } while (i < M2C_FIELD(&gRenderState, s16 *, 0x328E0));
    }
    objSetActiveChild(missionList, missionCur);
    objSetActiveChild(slideList, slideCur);
    objSetActiveChild(objectivesList, objectivesCur);
    sendObjEvent(missionCur, 1);
    sendObjEvent(slideCur, 1);
    sendObjEvent(objectivesCur, 1);
    if (!(*M2C_FIELD(&gWorld, u16 **, 0x3108) & 0x1000)) {
        i = M2C_FIELD(&gRenderState, s16 *, 0x328E0) + 1;
        if (i < 0xC) {
            do {
                objRemoveChild(missionList, M2C_FIELD(missionCur, s32 *, 0x3C));
                objRemoveChild(slideList, M2C_FIELD(slideCur, s32 *, 0x3C));
                i += 1;
                objRemoveChild(objectivesList, M2C_FIELD(objectivesCur, s32 *, 0x3C));
            } while (i < 0xC);
        }
    }
    resetMenuItemSettings();
}
