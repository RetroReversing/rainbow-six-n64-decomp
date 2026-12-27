#include "common_local_source_940597838252.h"

typedef struct {
    u8 idx;
    u8 type;
    s16 param;
    s32 off1;
    s32 off2;
} Entry;

typedef struct {
    s32 base;
    s32 count;
    Entry entries[1];
} Header;

typedef struct {
    u8 pad00[0x10];
    u8 pad10[0x4C];
} Slot;

typedef struct {
    u8 pad00[0x04];
    s16 idx;
} Obj;

s32 func_80011BEC(Obj *);
Obj *func_8001A598(void);
void func_8001A5D8(void **);
void func_8001A62C(void **, Obj *);
void func_8001B158(Obj *, s16, s32, s16, void *, void *, void *);
void func_8001E1F4(s32);
void func_8001E230(void);
Header *func_80021F50(s32);

void func_8001B18C(void **arg0, Slot *arg1, s32 arg2) {
    Header *hdr;
    Entry *entry;
    s32 i;
    Obj *obj;
    void *ptr;
    s16 idx;
    u8 type;
    void *p1;
    void *p2;

    func_8001A5D8(arg0);
    func_8001E1F4(0x14);
    hdr = func_80021F50(arg2);
    func_8001E230();
    entry = hdr->entries;
    for (i = 0; i < hdr->count; i++) {
        obj = func_8001A598();
        func_8001A62C(arg0, obj);
        idx = entry->idx;
        type = entry->type;
        p1 = (u8 *)hdr + entry->off1;
        p2 = (u8 *)hdr + entry->off2;
            switch (type & 0x7F) {
        case 0:
        case 3:
            ptr = &arg1[(s32)idx].pad10;
            break;
        case 1:
            ptr = &arg1[(s32)idx];
            break;
        case 2:
            break;
        }
        func_8001B158(obj, type, hdr->base, entry->param, ptr, p1, p2);
        obj->idx = idx;
        func_80011BEC(obj);
        entry++;
    }
}
