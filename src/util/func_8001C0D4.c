#include "common.h"

typedef struct CallbackSlot {
    s32 id;
    s32 fn;
    struct CallbackSlot *next;
} CallbackSlot;

extern CallbackSlot *gActiveCallbackSlots;
extern CallbackSlot *gFreeCallbackSlots;

/* Finds the active callback slot for fn and id, unlinks it from the active list
 * and pushes it onto the free list. Does nothing if no slot matches. */
void releaseCallbackSlot(s32 fn, s32 id) {
    CallbackSlot *prev = NULL;
    CallbackSlot *slot = gActiveCallbackSlots;

    while (slot != NULL) {
        if (slot->id == id && slot->fn == fn) {
            if (prev != NULL) {
                prev->next = slot->next;
            } else {
                gActiveCallbackSlots = slot->next;
            }
            slot->next = gFreeCallbackSlots;
            gFreeCallbackSlots = slot;
            return;
        }
        prev = slot;
        slot = slot->next;
    }
}
