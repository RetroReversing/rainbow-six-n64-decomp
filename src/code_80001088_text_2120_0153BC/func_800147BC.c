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
extern s32 D_800BDAF0;
extern Viewport D_800CCA18[5];

void func_800135EC(Viewport *vp);
void func_80013CD4(Viewport *vp);
void func_800148CC(void *model, Viewport *vp, Obj *obj);
void beginRenderFrame(void);
void func_80015AF8(void);

void func_800147BC(void) {
    s32 i;
    Node *node;

    beginRenderFrame();
    for (i = 0; i < 5; i++) {
        if (D_800CCA18[i].flags & 1) {
            gCurViewport = &D_800CCA18[i];
            func_800135EC(gCurViewport);
            node = gCurViewport->list;
            D_800BDAF0 = 1;
            while (node != NULL) {
                gCurObj = node->obj;
                if (gCurObj != NULL && (gCurObj->flags & 1) && gCurObj->model != NULL) {
                    func_800148CC(gCurObj->model, gCurViewport, gCurObj);
                }
                node = node->next;
            }
            func_80013CD4(gCurViewport);
        }
    }
    func_80015AF8();
}
