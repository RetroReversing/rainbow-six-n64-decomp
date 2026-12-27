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

/* Frees the item table, then allocates a new one with count entries, each cleared to kind 0. */ void resetItemTable(s32 count) {
    s32 i;
    Entry *items;
    s32 allocSize = count * sizeof(Entry);
    if (gItems != NULL) {
        heapFree(gItems);
    }
    gItems = NULL;
    if (count != 0) {
        items = heapAlloc(allocSize);
        gItems = items;
        gItemCount = count;
        for (i = 0; i < count; i++) {
            items[i].kind = 0;
        }
    }
    gItemNextSlot = 0;
}
