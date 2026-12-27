#include "common_local_source_940597838348.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif
M2C_UNK waitForPakReady();
M2C_UNK signalRumbleThread();
M2C_UNK initPakSlot(s32);
s32 osPfsReadWriteFile(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
extern u8 gRenderState[];

/* Reads or writes a file on the pak in the given slot, initialising the slot first if needed; returns the status code. */ s32 pakSlotReadWrite(s32 slot, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 status;
    s32 slotOffset;

    if (slot < 0) {
        return 0x12D;
    }
    slotOffset = slot * 0x90;
    if ((gRenderState + 0x2E4DC + slotOffset)[-4] == 0) {
        initPakSlot(slot);
        if ((gRenderState + 0x2E4DC + slotOffset)[-4] == 0) {
            return *(s32 *)(gRenderState + 0x2E4DC + slotOffset + 0x68);
        }
    }
    waitForPakReady();
    status = osPfsReadWriteFile((slot * 0x90) + ((char *)gRenderState + 0x2E4DC), arg1, 0, 0, arg3, arg2);
    signalRumbleThread();
    return status;
}
