#include "common_local_source_940597838292.h"

typedef struct {
    u8 id;
    u8 pad[7];
} Entry;

typedef struct {
    u8 pad00;
    u8 count;
    u8 pad02[6];
    Entry entries[1];
} Table;

typedef struct {
    u8 pad00[4];
    Table *table;
} Root;

extern Root *D_8007E470;

Entry *func_8001C828(s32 arg0) {
    Table *t = D_8007E470->table;
    s32 n = t->count;
    Entry *p = t->entries;
    s32 i = 0;
    s32 pad[2];

    if (n > 0) {
        s32 key = arg0 & 0xFF;
        s32 bound = n;
        Entry *e = p;
        do {
            if (e->id == key) {
                return e;
            }
            i++;
            e++;
        } while (i < bound);
    }
    return NULL;
}
