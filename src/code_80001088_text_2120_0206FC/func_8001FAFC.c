#include "common_local_source_940597838351.h"

typedef struct {
    u8 ready;
    u8 plugged;
    u8 pad2[2];
    u8 pfs[0x68];
    s32 err;
    u8 unk70;
    u8 pad71[0x1F];
} Ctrl;

void func_8001EC70(void);
void func_8001EE94(u8 *);
s32 func_8001EF80(s32);
s32 func_8001F380(s32, s32 *, s32 *);
void osPfsIsPlug(void *, void *);
void signalRumbleThread(void);

extern Ctrl D_800BDB08[];
extern u8 D_800BFB70[];
extern u8 D_800CC9F4[];

s32 func_8001FAFC(s32 *arg0, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 i;
    s32 ret;

    for (i = 0; i < 4; i++) {
        if (!D_800BDB08[i].plugged) {
            continue;
        }
        if (D_800BDB08[i].err == 1) {
            continue;
        }
        if ((D_800BDB08[i].err == 0xA) & (arg1 != 0)) {
            continue;
        }
        *arg0 = i;
        ret = 0;
        goto done;
    }
    for (i = 0; i < 4; i++) {
        if (i >= 0 && D_800BDB08[i].ready) {
            *arg0 = i;
            ret = func_8001F380(i, &sp10, &sp14);
            if (ret == 1) {
                D_800BDB08[i].err = ret;
            } else if ((ret == 0xA) & (arg1 != 0)) {
                D_800BDB08[i].err = ret;
            } else {
                return ret;
            }
        }
    }
    func_8001EC70();
    osPfsIsPlug(D_800BFB70, D_800CC9F4);
    signalRumbleThread();
    for (i = 0; i < 4; i++) {
        func_8001EE94(&D_800BDB08[i].unk70);
        D_800BDB08[i].unk70 = 0xFF;
    }
    for (i = 0; i < 4; i++) {
        if (func_8001EF80(i) == 1) {
            continue;
        }
        if ((D_800BDB08[i].err == 0xA) & (arg1 != 0)) {
            continue;
        }
        *arg0 = i;
        ret = D_800BDB08[i].err;
        goto done;
    }
    *arg0 = -1;
    ret = 0;
done:
    return ret;
}
