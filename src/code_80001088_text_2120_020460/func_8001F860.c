#include "common_local_source_940597838348.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif
M2C_UNK func_8001EC70();
M2C_UNK signalRumbleThread();
M2C_UNK func_8001EF80(s32);
s32 osPfsReadWriteFile(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32);
extern u8 gRenderState[];

s32 func_8001F860(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s1;

    if (arg0 < 0) {
        return 0x12D;
    }
    temp_s1 = arg0 * 0x90;
    if ((gRenderState + 0x2E4DC + temp_s1)[-4] == 0) {
        func_8001EF80(arg0);
        if ((gRenderState + 0x2E4DC + temp_s1)[-4] == 0) {
            return *(s32 *)(gRenderState + 0x2E4DC + temp_s1 + 0x68);
        }
    }
    func_8001EC70();
    temp_s0 = osPfsReadWriteFile((arg0 * 0x90) + ((char *)gRenderState + 0x2E4DC), arg1, 0, 0, arg3, arg2);
    signalRumbleThread();
    return temp_s0;
}
