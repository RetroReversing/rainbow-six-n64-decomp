#include "common_local_source_940597838340.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0x6A];
    s32 unk6C;
    u8 unk70[0x20];
} Ctrl;
extern Ctrl D_800BDB08[4];
extern u8 D_800CC9F4;
extern s16 D_800B3A10;
extern s32 D_800B3A14;
extern u8 D_800B3A18[];
extern u8 D_800BFB70[];
void func_8001EE94(void *);
void func_8001EBD0(void);
void func_8001EC70(void);
void signalRumbleThread(void);
void func_8001ECE0(s32, void *);
void func_8001EF80(s32);
void osPfsIsPlug(void *, u8 *);

s32 func_8001F100(s16 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 i;
    s32 ret = 0;
    s32 err;

    func_8001EBD0();
    func_8001EC70();
    *arg3 = -1;
    osPfsIsPlug(D_800BFB70, &D_800CC9F4);
    signalRumbleThread();
    for (i = 0; i < 4; i++) {
        func_8001EE94(D_800BDB08[i].unk70);
        if ((D_800CC9F4 >> i) & 1) {
            func_8001EF80(i);
            err = D_800BDB08[i].unk6C;
            if (err == 4 || err == 0xB || err == 0x12E) {
                *arg3 = i;
                ret = err;
            }
        } else {
            D_800BDB08[i].unk0 = 0;
            D_800BDB08[i].unk1 = 0;
            D_800BDB08[i].unk6C = 0;
        }
    }
    D_800B3A10 = arg0;
    D_800B3A14 = arg1;
    func_8001ECE0(arg2, D_800B3A18);
    if (ret != 0) {
        for (i = 0; i < 4; i++) {
            if ((D_800CC9F4 >> i) & 1) {
                if (*arg3 == i) {
                    return ret;
                }
                return 0;
            }
        }
        return 0;
    }
    return 0;
}
