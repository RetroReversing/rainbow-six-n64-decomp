#include "common_local_source_940597839359.h"

typedef struct {
    s16 id;
    u8 pad2[0xC];
} Item;

typedef struct {
    s16 count;
    s16 items[0x33];
} Group;

typedef struct {
    s16 total;
    s16 pad2[2];
    s16 count;
    s16 pool[8];
} Pool;

extern Item D_800C1C58[];
extern Group D_800C1D70[];
extern Pool D_800C1F14;

extern void func_80061748(void);
extern s32 func_80061438(s32 groupIdx, s32 itemIdx);
extern void func_800614C4(s32 groupIdx, s32 itemIdx);

void func_80061AB8(void) {
    s32 i;
    s32 g;
    s32 total;
    s32 item;

    func_80061748();
    total = 0;
    for (i = 0; i < 4; i++) {
        if (D_800C1D70[i].count > 0) {
            total++;
        }
    }
    if (total == 0) {
        g = 0;
        for (i = 0; i < D_800C1F14.count; i++) {
            func_80061438(g, D_800C1F14.pool[i]);
            g = (g + 1) % 2;
        }
    } else {
        while (total < D_800C1F14.total) {
            for (i = 0; i < 4; i++) {
                if (D_800C1D70[i].count == 0) {
                    break;
                }
            }
            g = i;
            for (i = 0; i < D_800C1F14.count; i++) {
                item = D_800C1F14.pool[i];
                if (D_800C1C58[item].id == -1) {
                    break;
                }
            }
            if (i >= D_800C1F14.count) {
                func_800614C4(D_800C1C58[item].id, item);
                func_80061438(g, item);
            } else {
                func_80061438(g, item);
            }
            total++;
        }
    }
}
