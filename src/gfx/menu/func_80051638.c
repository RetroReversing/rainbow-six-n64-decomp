#include "common_local_source_940597839181.h"

typedef struct { u8 pad[0xC]; s32 id; u8 pad2[0x4]; } LandmarkEntry;
typedef struct { u8 pad[0x28]; LandmarkEntry *entries; s32 count; s32 idx; } LandmarkSelect;
extern LandmarkSelect *gLandmarkSelect;
extern void *gLandmarkTypeList;
extern char *gSelectIndexText;
extern char *gSelectCountText;
extern char sFmtDecimal[];
void *findChildById(void *, s32);
void objSetActiveChild(void *, void *);
s32 sprintf(char *, const char *, ...);

/* Makes the selected landmark entry the active child of the landmark type list, then refreshes the "index" and "count" labels (index shown 1-based). */
void updateLandmarkSelection(void) {
    LandmarkSelect *s = gLandmarkSelect;
    s32 idx = s->idx;
    LandmarkEntry *e = &s->entries[idx];
    void *found = findChildById(gLandmarkTypeList, e->id);
    if (found != NULL) {
        objSetActiveChild(gLandmarkTypeList, found);
    }
    sprintf(gSelectIndexText, sFmtDecimal, gLandmarkSelect->idx + 1);
    sprintf(gSelectCountText, sFmtDecimal, gLandmarkSelect->count);
}
