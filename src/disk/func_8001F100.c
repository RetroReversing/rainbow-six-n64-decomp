#include "common_local_source_940597838340.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0x6A];
    s32 unk6C;
    u8 unk70[0x20];
} Ctrl;
extern Ctrl gPakCtrls[4];
extern u8 gPakPresentMask;
extern s16 gPakCompanyCode;
extern s32 gPakGameCode;
extern u8 gPakFileName[];
extern u8 gPakMesgQueue[];
void clearPakSlotHeader(void *);
void initPakMesgQueuesOnce(void);
void waitForPakReady(void);
void signalRumbleThread(void);
void copyPakFileName(s32, void *);
void initPakSlot(s32);
void osPfsIsPlug(void *, u8 *);

/* Checks the four controller pak slots, records the first slot with a pak error in errSlot and returns its error code, then stores the company code, game code and file name for the save. */ s32 preparePakSlots(s16 companyCode, s32 gameCode, s32 fileName, s32 *errSlot) {
    s32 i;
    s32 ret = 0;
    s32 err;

    initPakMesgQueuesOnce();
    waitForPakReady();
    *errSlot = -1;
    osPfsIsPlug(gPakMesgQueue, &gPakPresentMask);
    signalRumbleThread();
    for (i = 0; i < 4; i++) {
        clearPakSlotHeader(gPakCtrls[i].unk70);
        if ((gPakPresentMask >> i) & 1) {
            initPakSlot(i);
            err = gPakCtrls[i].unk6C;
            if (err == 4 || err == 0xB || err == 0x12E) {
                *errSlot = i;
                ret = err;
            }
        } else {
            gPakCtrls[i].unk0 = 0;
            gPakCtrls[i].unk1 = 0;
            gPakCtrls[i].unk6C = 0;
        }
    }
    gPakCompanyCode = companyCode;
    gPakGameCode = gameCode;
    copyPakFileName(fileName, gPakFileName);
    if (ret != 0) {
        for (i = 0; i < 4; i++) {
            if ((gPakPresentMask >> i) & 1) {
                if (*errSlot == i) {
                    return ret;
                }
                return 0;
            }
        }
        return 0;
    }
    return 0;
}
