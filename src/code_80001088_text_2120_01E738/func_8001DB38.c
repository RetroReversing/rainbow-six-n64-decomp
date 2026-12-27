#include "common_local_source_940597838309.h"

typedef struct Blk {
    u32 start;
    s32 size;
    struct Blk *next;
} Blk;

extern Blk *D_800C46B0;
extern Blk *D_800BFB68;
extern s32 D_800BFB60;
extern s32 D_800CC9D0;
Blk *func_8001DA58(void);

u32 func_8001DB38(u32 arg0, u32 arg1) {
    Blk *prev;
    Blk *cur;
    Blk *nb;
    u32 n;
    u32 a;
    u32 end;

    prev = NULL;
    cur = D_800C46B0;
    n = (arg1 + 0xB) & ~7;
    a = (arg0 + 7) & ~7;
    if (cur == NULL) {
        return 0;
    }
    end = a + n;
    while (cur != NULL) {
        if (a >= cur->start) {
            if (cur->start + cur->size < end) {
                prev = cur;
                cur = cur->next;
                continue;
            }
            if (prev != NULL) {
            prev->next = cur->next;
    } else {
            D_800C46B0 = cur->next;
    }
    if (a != (u32)cur) {
            nb = func_8001DA58();
            nb->start = cur->start;
            nb->size = a - cur->start;
            nb->next = D_800C46B0;
            D_800C46B0 = nb;
    }
    if (cur->start + cur->size != end) {
            nb = func_8001DA58();
            nb->start = end;
            nb->size = cur->start + cur->size - end;
            nb->next = D_800C46B0;
            D_800C46B0 = nb;
    }
    cur->start = a;
    cur->size = n;
    cur->next = D_800BFB68;
    D_800BFB68 = cur;
    D_800BFB60 += n;
    D_800CC9D0 -= n;
    *(u32 *)(cur->start + cur->size - 4) = 0xDEADDEAD;
    return a;


        }
        prev = cur;
        cur = cur->next;
    }
    return 0;
}
