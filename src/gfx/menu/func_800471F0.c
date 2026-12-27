#include "common.h"

s32 strCompare(void *, void *);
extern char strShadow[];
extern char strNormal[];
extern char gRenderState[];

/* Sets the shadow flag at +0x30 to 1 for SHADOW mode, or 0 for NORMAL mode. */
void syncShadowFlagFromMode(char *obj) {
    void *modeName;
    char *var_s1;

    var_s1 = obj;
    modeName = gRenderState + 0x24B30;
    if (strCompare(modeName, strShadow) == 0) {
        *(s32 *)(obj + 0x30) = 1;
        return;
    }
    if (strCompare(modeName, strNormal) == 0) {
        *(s32 *)(var_s1 + 0x30) = 0;
    }
}
