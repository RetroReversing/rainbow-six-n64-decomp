#include "common_local_source_940597839009.h"

s32 createTextWidget(s32, s32, s32, s32);
s32 readToken(void *, void *);
s32 readConfigValue(s32);
s32 strCompare(void *, void *);
extern s32 strAlignLeft;
extern s32 strAlignCenter;
extern s32 strAlignRight;
extern s32 strAlignLeftWrap;
extern s32 gRenderState;

/* Reads a text widget command from the parsed config: two positions and a token, where the token selects the alignment (LEFT=0, CENTER=1, RIGHT=2, LEFT_WRAP=3); then creates the widget. */ void parseTextWidgetCommand(void) {
    s32 alignMode;
    s32 widgetArg;
    s32 posY;
    s32 posX;
    char *tokenBuf;
    char *alignToken;

    alignMode = 0;
    posX = readConfigValue(3);
    posY = readConfigValue(6);
    widgetArg = readConfigValue(7);
    tokenBuf = (char *)&gRenderState;
    tokenBuf += 0x24AD0;
    alignToken = (char *)&gRenderState;
    alignToken += 0x24B30;
    readToken(tokenBuf, alignToken);
    if (strCompare(alignToken, &strAlignLeft) != 0) {
        if (strCompare(alignToken, &strAlignCenter) == 0) {
            alignMode = 1;
        } else if (strCompare(alignToken, &strAlignRight) == 0) {
            alignMode = 2;
        } else if (strCompare(alignToken, &strAlignLeftWrap) == 0) {
            alignMode = 3;
        }
    }
    createTextWidget(posX, posY, widgetArg, alignMode);
}
