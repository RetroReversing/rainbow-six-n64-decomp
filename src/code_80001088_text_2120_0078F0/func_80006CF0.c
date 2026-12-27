#include "common_local_source_940597837850.h"

typedef struct {
    s32 kind;
    u8 pad4[0x4C];
} Entry;
extern s32 gItemCount;
extern s32 gItemNextSlot;
extern Entry *gItems;
Entry *heapAlloc(s32);
void heapFree(void *);

void func_80006CF0(s32 arg0) {
    s32 i;
    Entry *p;
    s32 size = arg0 * sizeof(Entry);
    if (gItems != NULL) {
        heapFree(gItems);
    }
    gItems = NULL;
    if (arg0 != 0) {
        p = heapAlloc(size);
        gItems = p;
        gItemCount = arg0;
        for (i = 0; i < arg0; i++) {
            p[i].kind = 0;
        }
    }
    gItemNextSlot = 0;
}
