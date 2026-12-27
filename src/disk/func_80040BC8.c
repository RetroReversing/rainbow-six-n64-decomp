#include "common_local_source_940597838856.h"

typedef struct Node {
    s32 val;
    struct Node *next;
} Node;
void nodeListRemove(Node **, s32);
extern s32 gSceneLoadState;
extern Node *gSceneLoadList;

/* Takes the first scene-load entry: stores its value as the current load state, then removes it from the list. */
void popSceneLoadEntry(void) {
    if (gSceneLoadList != NULL) {
        gSceneLoadState = gSceneLoadList->val;
        nodeListRemove(&gSceneLoadList, gSceneLoadList->val);
    }
}
