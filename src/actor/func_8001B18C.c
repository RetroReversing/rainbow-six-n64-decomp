#include "common_local_source_940597838252.h"

typedef struct ModelPartEntry {
    u8 idx;
    u8 type;
    s16 param;
    s32 off1;
    s32 off2;
} ModelPartEntry;

typedef struct ModelPartTable {
    s32 base;
    s32 count;
    ModelPartEntry entries[1];
} ModelPartTable;

typedef struct ModelSlot {
    u8 pad00[0x10];
    u8 pad10[0x4C];
} ModelSlot;

typedef struct ModelObj {
    u8 pad00[0x04];
    s16 idx;
} ModelObj;

s32 emptyModelPartHook(ModelObj *);
ModelObj *allocModelObj(void);
void freeNodeList(void **);
void animPushToChain(void **, ModelObj *);
void initModelPart(ModelObj *, s16, s32, s16, void *, void *, void *);
void pushHeapMode(s32);
void popHeapMode(void);
ModelPartTable *getTexTable(s32);

/* Creates one model object per entry of the part table for id, fills each in with initModelPart,
 * and links it into the list at list. slots holds the per-part state records. */
void loadModelParts(void **list, ModelSlot *slots, s32 id) {
    ModelPartTable *table;
    ModelPartEntry *entry;
    s32 i;
    ModelObj *obj;
    void *ptr;
    s16 idx;
    u8 type;
    void *p1;
    void *p2;

    freeNodeList(list);
    pushHeapMode(0x14);
    table = getTexTable(id);
    popHeapMode();
    entry = table->entries;
    for (i = 0; i < table->count; i++) {
        obj = allocModelObj();
        animPushToChain(list, obj);
        idx = entry->idx;
        type = entry->type;
        p1 = (u8 *)table + entry->off1;
        p2 = (u8 *)table + entry->off2;
        switch (type & 0x7F) {
        case 0:
        case 3:
            ptr = &slots[(s32)idx].pad10;
            break;
        case 1:
            ptr = &slots[(s32)idx];
            break;
        case 2:
            break;
        }
        initModelPart(obj, type, table->base, entry->param, ptr, p1, p2);
        obj->idx = idx;
        emptyModelPartHook(obj);
        entry++;
    }
}
