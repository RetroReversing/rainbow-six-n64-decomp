#include "common_local_source_940597839302.h"

void func_8000CC60(s32);

void func_8005A4E0(void *arg0) {
    u16 v;

    v = *(u16 *)((u8 *)arg0 + 0x1C);
    *(u16 *)((u8 *)arg0 + 0x1C) = v - 1;
    if ((s16)(v - 1) < 0) {
        *(u16 *)((u8 *)arg0 + 0x1C) = v;
        return;
    }
    func_8000CC60(0x80);
}
