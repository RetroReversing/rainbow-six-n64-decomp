#include "common_local_source_940597839231.h"

typedef struct {
    s16 f0;
    s16 f2;
    s16 pad4;
    s16 pad6;
    s16 f8;
    s16 fA;
    s16 padC;
} Item;

typedef struct {
    s16 count;
    s16 items[1];
} List;

extern Item D_800C1C58[];
extern List D_800C1F1A;

u8 func_800533D8(void) {
    s32 i;
    for (i = 0; i < D_800C1F1A.count; i++) {
        s32 idx = D_800C1F1A.items[i];
        if (D_800C1C58[idx].f0 != -1 && D_800C1C58[idx].f2 != 2) {
            if (D_800C1C58[idx].f8 == 2 || D_800C1C58[idx].fA == 2) {
                return 1;
            }
        }
    }
    return 1;
}
