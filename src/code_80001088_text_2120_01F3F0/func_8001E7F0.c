#include "common_local_source_940597838325.h"

typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errno;
    u8 pad;
} OSContPad;

void func_8001E498(void);
void func_8001EC70(void);
void osContGetReadData(OSContPad *);
s32 osContStartReadData(void *);
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
void signalRumbleThread(void);

extern s32 D_8007E504;
extern u8 D_800B39C0[];
extern u8 D_800BFB70[];
extern OSContPad D_800E6020[4];
extern OSContPad D_800E8588[4];

#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_8001E7F0(void) {
    s32 sp10;
    s32 i;

    osSendMesg(D_800B39C0, 0, 1);
    if (D_8007E504 != 0) {
        func_8001E498();
        D_8007E504 = 0;
    }
    func_8001EC70();
    osContStartReadData(D_800BFB70);
    osRecvMesg(D_800BFB70, NULL, 1);
    osContGetReadData(D_800E6020);
    signalRumbleThread();
    for (i = 0; i < 4; i++) {
        D_800E8588[i].button |= D_800E6020[i].button;
        if (ABS(D_800E6020[i].stick_x) > ABS(D_800E8588[i].stick_x)) {
            D_800E8588[i].stick_x = D_800E6020[i].stick_x;
        }
        if (ABS(D_800E6020[i].stick_y) > ABS(D_800E8588[i].stick_y)) {
            D_800E8588[i].stick_y = D_800E6020[i].stick_y;
        }
        if (D_800E8588[i].errno == 0) {
            D_800E8588[i].errno = D_800E6020[i].errno;
        }
    }
    osRecvMesg(D_800B39C0, &sp10, 0);
}
