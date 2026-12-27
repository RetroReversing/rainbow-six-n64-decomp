#include "common.h"

/* Sends eventId to every handler on obj's event list when obj is enabled; a handler with no context gets obj. */ void sendObjEvent(void *obj, s8 eventId) {
    char *node;
    char *handler;
    char *target;

    if (*(u8 *)((char *)obj + 0x2C) == 0) {
        node = *(char **)((char *)obj + 0x34);
        *(s8 *)((char *)obj + 0x2E) = eventId;
        if (node != NULL) {
            do {
                handler = *(char **)node;
                if (*(u8 *)(handler + 0xC) == (u8)eventId) {
                    target = *(char **)(handler + 4);
                    if (target == NULL) {
                        target = obj;
                    }
                    (*(void (**)(void *, s32))handler)(target, *(s32 *)(handler + 8));
                }
                node = *(char **)(node + 4);
            } while (node != NULL);
        }
    }
}
