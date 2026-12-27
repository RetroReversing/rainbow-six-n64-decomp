#include "common_local_source_940597839168.h"

void sendObjEvent(void *, s8);
void objSetActiveChild(void *, void *);
void appendWidgetChild(void *, void *);
void objRemoveChild(void *, void *);
void *findChildById(void *, s16);
void *findNamedObj(char *, s32);

typedef struct {
    u8 pad[0x328EA];
    s16 count;
    s16 items[16];
} GameState;

extern char D_8008E428[];
extern char D_8008E438[];
extern GameState gRenderState;

/* Moves the selected roster slots from the input list to the output list, then makes the first one active. */ void moveRosterToOutList(void) {
    void *listOut = findNamedObj(D_8008E428, 0x10);
    void *listIn = findNamedObj(D_8008E438, 0x10);
    void *firstItem = NULL;
    s32 i;

    for (i = 0; i < gRenderState.count; i++) {
        void *slotObj = findChildById(listIn, gRenderState.items[i]);
        objRemoveChild(listIn, slotObj);
        appendWidgetChild(listOut, slotObj);
        if (firstItem == NULL) {
            firstItem = slotObj;
        }
    }
    objSetActiveChild(listOut, firstItem);
    sendObjEvent(firstItem, 1);
}
