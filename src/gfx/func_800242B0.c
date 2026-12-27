#include "common_local_source_940597838404.h"

void drawActorModel(void *, void *);
void updateActorVisibility(void *, void *);
extern s32 gCurOwnerId;
extern void *gCurObj;
extern s32 gActorCount;
extern s32 gRenderState;

/* Walks the actor list. Actors owned by the current owner are drawn, unless the current object
 * is that actor and it is hidden. Other actors lose their bit 0 and get a visibility update. */
void drawActorList(void) {
    void **actorSlot;
    void *actor;
    void *part;
    s32 i;
    s32 clearMask;
    int late_zero;

    i = 0;
    late_zero = 0;
    if (gActorCount > late_zero) {
        clearMask = ~1;
        actorSlot = (void **)((char *)&gRenderState + 0x351D0);
        do {
            actor = *actorSlot;
            part = ((void **)actor)[6];
            if (*(s32 *)((char *)part + 0x14) == gCurOwnerId) {
                if ((*(void **)((char *)gCurObj + 0x1A4) != actor) || !(*(s32 *)((char *)actor + 0x758) & 1)) {
                    drawActorModel(actor, (char *)part + 0x34);
                }
            } else {
                *(s32 *)((char *)actor + 0x80) &= clearMask;
                updateActorVisibility(actor, part);
            }
            i += 1;
            actorSlot += 1;
        } while (i < gActorCount);
    }
}
