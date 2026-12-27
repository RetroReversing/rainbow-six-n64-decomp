#include "common.h"

/* Walks the object's part list (head at +0x78, next at +0x68) and returns the part whose id at +0x2E matches partId, or NULL. */ void *getObjPart(void *obj, s16 partId) {
    void *found;
    void *part;
    s16 wantedId;

    wantedId = partId;
    part = *(void **)((s8 *)obj + 0x78);
    found = NULL;
    while (part != NULL) {
        if (*(s16 *)((s8 *)part + 0x2E) == wantedId) {
            return part;
        }
        part = *(void **)((s8 *)part + 0x68);
    }
    return found;
}
