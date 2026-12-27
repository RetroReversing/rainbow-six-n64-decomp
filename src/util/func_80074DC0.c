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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osAssertFail();
s32 osSendMesg();
s32 osViBlack();
s32 osViSwapBuffer();
extern char D_8008F378[];
extern char D_8008F37C[];
extern s32 D_80086E7C;

typedef struct {
    u8 pad0[4];
    s32 state;
    s32 flags;
    s32 framebuffer;
    s32 type;
    u8 pad14[0x3C];
    s32 msgQueue;
    s32 msg;
} ScTask;

/* Finishes a scheduler task once its RSP/RDP work is done: posts its completion message and, for a swapped framebuffer, swaps the video buffer. Returns 1 if completed, 0 if work is still pending. */
s32 __scTaskComplete(s32 unused, ScTask *task) {
    if (!(task->state & 3)) {
        if (task->msgQueue == 0) {
            osAssertFail(D_8008F378, D_8008F37C, 0x178);
        }
        osSendMesg(task->msgQueue, task->msg, 1);
        if (task->type == 1) {
            if ((task->flags & 0x60) == 0x60) {
                if (D_80086E7C != 0) {
                    osViBlack(0);
                    D_80086E7C = 0;
                }
                osViSwapBuffer(task->framebuffer);
            }
        }
        return 1;
    }
    return 0;
}
