#include "common_local_source_940597839160.h"

void sendObjEvent(void *, s8);
void objSetActiveChild(void *, void *);
void objRemoveChild(void *, void *);
void *findChildById(void *, s32);
void *findNamedObj(void *, s32);
extern u8 nameSourceType0[];
extern u8 nameIntelList0[];
extern u8 nameIntelIList0[];
extern u8 nameIntelDList0[];
extern u8 nameSourceType1[];
extern u8 nameIntelList1[];
extern u8 nameIntelIList1[];
extern u8 nameIntelDList1[];
extern u8 nameSourceType3[];
extern u8 nameIntelList3[];
extern u8 nameIntelIList3[];
extern u8 nameIntelDList3[];
typedef struct {
    u8 pad[0x24];
    void *m24;
} Obj;

/* Wires up the intel source lists for source types 0, 1 and 3, then sends the per-source setup event to each list's child. */ void setupIntelSources(void) {
    s32 sourceIndex;
    Obj *obj;
    void *child;
    for (sourceIndex = (s32)findNamedObj(nameSourceType0, 0); sourceIndex < 2; sourceIndex++) {
        obj = findNamedObj(nameIntelList0, 0x10);
        objRemoveChild(obj, findChildById(obj, sourceIndex));
        obj = findNamedObj(nameIntelIList0, 0x10);
        objRemoveChild(obj, findChildById(obj, sourceIndex));
        if (sourceIndex == 1) {
            obj = findNamedObj(nameIntelDList0, 0x10);
            objRemoveChild(obj, findChildById(obj, 1));
        }
    }
    obj = findNamedObj(nameIntelList0, 0x10);
    child = obj->m24;
    if (child != NULL) {
        objSetActiveChild(obj, child);
        sendObjEvent(child, 1);
    }
    for (sourceIndex = (s32)findNamedObj(nameSourceType1, 0); sourceIndex < 2; sourceIndex++) {
        obj = findNamedObj(nameIntelList1, 0x10);
        objRemoveChild(obj, findChildById(obj, sourceIndex));
        obj = findNamedObj(nameIntelIList1, 0x10);
        objRemoveChild(obj, findChildById(obj, sourceIndex));
        if (sourceIndex == 1) {
            obj = findNamedObj(nameIntelDList1, 0x10);
            objRemoveChild(obj, findChildById(obj, 1));
        }
    }
    obj = findNamedObj(nameIntelList1, 0x10);
    child = obj->m24;
    if (child != NULL) {
        objSetActiveChild(obj, child);
        sendObjEvent(child, 1);
    }
    for (sourceIndex = (s32)findNamedObj(nameSourceType3, 0); sourceIndex < 2; sourceIndex++) {
        obj = findNamedObj(nameIntelList3, 0x10);
        objRemoveChild(obj, findChildById(obj, sourceIndex));
        obj = findNamedObj(nameIntelIList3, 0x10);
        objRemoveChild(obj, findChildById(obj, sourceIndex));
        if (sourceIndex == 1) {
            obj = findNamedObj(nameIntelDList3, 0x10);
            objRemoveChild(obj, findChildById(obj, 1));
        }
    }
    obj = findNamedObj(nameIntelList3, 0x10);
    child = obj->m24;
    if (child != NULL) {
        objSetActiveChild(obj, child);
        sendObjEvent(child, 1);
    }
}
