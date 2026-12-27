#include "common_local_source_940597838365.h"

typedef struct {
    s32 flags;
    s32 pad;
} S0;
typedef struct {
    u8 flag;
    u8 pad[3];
    u8 buf[0x8C];
} S1;
u32 readPakEntry(void *);
s32 waitForPakReady(void);
s32 signalRumbleThread(void);
s32 pfsInitPak(void *, void *, s32);
extern s32 D_8007E5A4;
extern S0 D_800E0F20[];
extern S1 gPakCtrls[];
extern char gPakMesgQueue[];

void func_800208D4(void) {
    s32 i;
    if (D_8007E5A4 != 0) {
        waitForPakReady();
        for (i = 0; i < 4; i++) {
            D_800E0F20[i].flags &= 0x7FFFFFFF;
            D_800E0F20[i].flags &= 0xDFFFFFFF;
            D_800E0F20[i].flags &= 0xEFFFFFFF;
            gPakCtrls[i].flag = 0;
            if (pfsInitPak(gPakMesgQueue, gPakCtrls[i].buf, i) == 0) {
                D_800E0F20[i].flags |= 0x10000000;
                D_800E0F20[i].flags |= 0x40000000;
                readPakEntry(gPakCtrls[i].buf);
            }
        }
        signalRumbleThread();
    }
}
