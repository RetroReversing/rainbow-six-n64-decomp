#include "common.h"

extern void *gMenuEntryLists[];
extern void menuEntryFree(void);

void *slabAlloc(s32, void *);
s32 nodeListPushFront(void *, void *);
s32 strCompare(s32, s32);
char *strcpy(char *, char *);

/* Creates a menu entry node holding a copy of name, its list index and value, and pushes it onto the global name list for that index. */ void menuAddEntry(char *name, s32 listIndex, s32 value) {
    char *node;
    void **cur;

    cur = (void **)gMenuEntryLists[listIndex];
    node = slabAlloc(0x28, menuEntryFree);
    strcpy(node, name);
    *(s32 *)(node + 0x20) = listIndex;
    *(s32 *)(node + 0x24) = value;
    if (cur != NULL) {
        do {
            strCompare((s32)cur[0], (s32)name);
            cur = (void **)cur[1];
        } while (cur != NULL);
    }
    nodeListPushFront(&gMenuEntryLists[listIndex], node);
}
