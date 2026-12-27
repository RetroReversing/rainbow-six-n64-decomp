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

extern Obj *D_8007E300;
extern Viewport *D_8007E304;
extern s32 D_800BDAF0;
extern Viewport D_800CCA18[5];

void func_800135EC(Viewport *vp);
void func_80013CD4(Viewport *vp);
void func_800148CC(void *model, Viewport *vp, Obj *obj);
void func_8001498C(void);
void func_80015AF8(void);

void func_800147BC(void) {
    s32 i;
    Node *node;

    func_8001498C();
    for (i = 0; i < 5; i++) {
        if (D_800CCA18[i].flags & 1) {
            D_8007E304 = &D_800CCA18[i];
            func_800135EC(D_8007E304);
            node = D_8007E304->list;
            D_800BDAF0 = 1;
            while (node != NULL) {
                D_8007E300 = node->obj;
                if (D_8007E300 != NULL && (D_8007E300->flags & 1) && D_8007E300->model != NULL) {
                    func_800148CC(D_8007E300->model, D_8007E304, D_8007E300);
                }
                node = node->next;
            }
            func_80013CD4(D_8007E304);
        }
    }
    func_80015AF8();
}
