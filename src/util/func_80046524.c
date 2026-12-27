#include "common.h"

s32 findGlobalName();
s32 strCompare();
s32 strlen();
extern s32 *gMenuEntryLists;

/* Finds a named entry and returns its value field. Searches the global list first, then the list for scope; scope 0 is handled by findGlobalName. */ s32 lookupNamedValue(s32 name, s32 scope) {
    s32 *listNode;
    s32 *entry;

    if (scope == 0) {
        return findGlobalName(name, &scope);
    }
    strlen(name);
    listNode = gMenuEntryLists;
    while (listNode != NULL) {
        entry = (s32 *)listNode[0];
        if (strCompare(entry, name) != 0) {
            listNode = (s32 *)listNode[1];
        } else {
            return entry[9];
        }
    }
    listNode = (&gMenuEntryLists)[scope];
    while (listNode != NULL) {
        entry = (s32 *)listNode[0];
        if (strCompare(entry, name) != 0) {
            listNode = (s32 *)listNode[1];
        } else {
            return entry[9];
        }
    }
    return 0;
}
