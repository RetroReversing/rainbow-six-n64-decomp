#include "common_local_source_940597839302.h"

void playSound(s32);

void menuSelectPrev(void *arg0) {
    u16 v;

    v = *(u16 *)((u8 *)arg0 + 0x1C);
    *(u16 *)((u8 *)arg0 + 0x1C) = v - 1;
    if ((s16)(v - 1) < 0) {
        *(u16 *)((u8 *)arg0 + 0x1C) = v;
        return;
    }
    playSound(0x80);
}
