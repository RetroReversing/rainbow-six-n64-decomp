#include "common_local_source_940597839022.h"

extern s32 readConfigValue(s32);
extern s32 strCompare(void *, s32 *);
extern s32 sKeySelected;
extern s32 sKeyFocused;
extern s32 sKeyDisabled;
extern s32 sKeyData;
extern s32 gRenderState;

/* Matches the current token against the object flag keywords (SELECTED, FOCUSED, DISABLED, DATA) and sets the matching flag or reads the data value. */ void parseObjKeyword(void *obj) {
    void *token;
    s32 *objWords;

    objWords = (s32 *)obj;
    token = (char *)&gRenderState + 0x24B30;
    if (strCompare(token, &sKeySelected) == 0) {
        ((s8 *)obj)[0x2D] = 1;
        return;
    }
    if (strCompare(token, &sKeyFocused) == 0) {
        ((s8 *)obj)[0x2E] = 1;
        return;
    }
    if (strCompare(token, &sKeyDisabled) == 0) {
        ((s8 *)obj)[0x2C] = 1;
        return;
    }
    if (strCompare(token, &sKeyData) == 0) {
        objWords[10] = readConfigValue(0);
    }
}
