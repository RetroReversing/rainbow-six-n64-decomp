#include "common_local_source_940597839180.h"

s32 lookupObjFloorId(void *);
s32 sprintf(char *, const char *, ...);
extern char *D_80084C14;
extern char sFmtDecimal[];
extern u8 gRenderState[];

/* Finds the 1-based index of the selected item by shifting a single bit until it matches the selection held in gRenderState, then prints that index into the selection label text. */ void updateSelectionLabel(void) {
    s32 bit = 1;
    s32 index = 1;
    while (bit != lookupObjFloorId(*(void **)(gRenderState + 0x25640))) {
        bit <<= 1;
        index++;
    }
    sprintf(D_80084C14, sFmtDecimal, index);
}
