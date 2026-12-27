#include "common_local_source_940597839168.h"

void sendObjEvent(void *, s8);
void objSetActiveChild(void *, void *);
void objAppendChild(void *, void *);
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

void func_80050480(void) {
    void *s5 = findNamedObj(D_8008E428, 0x10);
    void *s4 = findNamedObj(D_8008E438, 0x10);
    void *first = NULL;
    s32 i;

    for (i = 0; i < gRenderState.count; i++) {
        void *item = findChildById(s4, gRenderState.items[i]);
        objRemoveChild(s4, item);
        objAppendChild(s5, item);
        if (first == NULL) {
            first = item;
        }
    }
    objSetActiveChild(s5, first);
    sendObjEvent(first, 1);
}
