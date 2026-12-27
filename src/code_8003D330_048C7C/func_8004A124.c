#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    s32 start;
    s32 end;
} Obj;

s32 func_8004A124(Obj *arg0, s32 arg1) {
    s32 bit;

    for (bit = arg0->start; bit <= arg0->end; bit <<= 1) {
        if (bit & arg1) {
            return bit;
        }
    }
    return 0;
}
