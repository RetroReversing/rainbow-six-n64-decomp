#include "common_local_source_940597839181.h"

typedef struct { u8 pad[0xC]; s32 id; u8 pad2[0x4]; } Entry;
typedef struct { u8 pad[0x28]; Entry *entries; s32 count; s32 idx; } State;
extern State *D_800B4C74;
extern void *gLandmarkTypeList;
extern char *D_80084C18;
extern char *D_80084C1C;
extern char D_8008E800[];
void *findChildById(void *, s32);
void objSetActiveChild(void *, void *);
s32 sprintf(char *, const char *, ...);

void func_80051638(void) {
    State *s = D_800B4C74;
    s32 idx = s->idx;
    Entry *e = &s->entries[idx];
    void *found = findChildById(gLandmarkTypeList, e->id);
    if (found != NULL) {
        objSetActiveChild(gLandmarkTypeList, found);
    }
    sprintf(D_80084C18, D_8008E800, D_800B4C74->idx + 1);
    sprintf(D_80084C1C, D_8008E800, D_800B4C74->count);
}
