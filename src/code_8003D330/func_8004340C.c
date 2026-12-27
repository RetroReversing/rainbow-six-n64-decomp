#include "common_local_source_940597838916.h"

void setTextFontEntry(u8 *arg0, u8 **arg1) {
    u8 *a2 = *arg1;
    s32 i;
    *(u8 ***)(arg0 + 0x28) = arg1;
    *(s16 *)(arg0 + 0x34) = 0;
    for (i = 0; i < (s32)(*(u8 **)(a2 + 4))[1]; i++) {
        u8 v = (*(u8 **)(a2 + 4) + (i << 3))[0xF];
        if (*(s16 *)(arg0 + 0x34) < v) {
            *(s16 *)(arg0 + 0x34) = v;
        }
    }
    *(u8 **)(*(u8 **)(arg0 + 0xC) + 4) = a2 + 0x34;
}
