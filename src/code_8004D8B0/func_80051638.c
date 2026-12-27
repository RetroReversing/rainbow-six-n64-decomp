#include "common_local_source_940597839181.h"

typedef struct { u8 pad[0xC]; s32 id; u8 pad2[0x4]; } Entry;
typedef struct { u8 pad[0x28]; Entry *entries; s32 count; s32 idx; } State;
extern State *D_800B4C74;
extern void *D_800B4CAC;
extern char *D_80084C18;
extern char *D_80084C1C;
extern char D_8008E800[];
void *func_800443A4(void *, s32);
void func_80043FF4(void *, void *);
s32 sprintf(char *, const char *, ...);

void func_80051638(void) {
    State *s = D_800B4C74;
    s32 idx = s->idx;
    Entry *e = &s->entries[idx];
    void *found = func_800443A4(D_800B4CAC, e->id);
    if (found != NULL) {
        func_80043FF4(D_800B4CAC, found);
    }
    sprintf(D_80084C18, D_8008E800, D_800B4C74->idx + 1);
    sprintf(D_80084C1C, D_8008E800, D_800B4C74->count);
}
