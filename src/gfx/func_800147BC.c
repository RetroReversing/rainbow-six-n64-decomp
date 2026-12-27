#include "common_local_source_940597838113.h"

typedef struct Obj {
    u8 pad0[0x80];
    s32 flags;
    u8 pad84[0x130];
    void *model;
} Obj;

typedef struct Node {
    Obj *obj;
    struct Node *next;
} Node;

typedef struct Viewport {
    s32 flags;
    u8 pad4[0xB4];
    Node *list;
    u8 padBC[4];
} Viewport;

extern Obj *gCurObj;
extern Viewport *gCurViewport;
extern s32 gForceMaterialResync;
extern Viewport gViewports[5];

void beginViewport(Viewport *vp);
void emitRdpPipeSync(Viewport *vp);
void emitViewportMatrixAndRunHooks(void *model, Viewport *vp, Obj *obj);
void beginRenderFrame(void);
void finishViewportRender(void);

/* Renders every active viewport: for each one, draws the objects in its list that are active and have a model, then the viewport border. */ void renderViewports(void) {
    s32 viewIndex;
    Node *listNode;

    beginRenderFrame();
    for (viewIndex = 0; viewIndex < 5; viewIndex++) {
        if (gViewports[viewIndex].flags & 1) {
            gCurViewport = &gViewports[viewIndex];
            beginViewport(gCurViewport);
            listNode = gCurViewport->list;
            gForceMaterialResync = 1;
            while (listNode != NULL) {
                gCurObj = listNode->obj;
                if (gCurObj != NULL && (gCurObj->flags & 1) && gCurObj->model != NULL) {
                    emitViewportMatrixAndRunHooks(gCurObj->model, gCurViewport, gCurObj);
                }
                listNode = listNode->next;
            }
            emitRdpPipeSync(gCurViewport);
        }
    }
    finishViewportRender();
}
