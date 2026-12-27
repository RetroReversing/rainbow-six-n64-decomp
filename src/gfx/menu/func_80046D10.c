#include "common_local_source_940597839011.h"

extern s32 createAttachedWidget(s32, s32, u8);
extern s32 readToken(void *, void *);
extern s32 findGlobalName(void *, s32 *);
extern s32 readConfigValue(s32);
extern s32 strCompare(void *, void *);
extern s32 strSelfSize;
extern s32 strTargetSize;
extern s32 gRenderState;

/* Parses an attached-widget entry: a parent id, a target name and a size mode (SELF_SIZE or
 * TARGET_SIZE), then creates the widget. */
void parseAttachedWidget(void) {
    s32 extra;
    s32 parentId;
    s32 targetId;
    u8 sizeMode;
    char *parser;
    char *token;

    parentId = readConfigValue(0x10);
    parser = (char *)&gRenderState;
    parser += 0x24AD0;
    token = (char *)&gRenderState;
    token += 0x24B30;
    readToken(parser, token);
    targetId = findGlobalName(token, &extra);
    readToken(parser, token);
    if (strCompare(token, &strSelfSize) == 0) {
        sizeMode = 0;
    } else if (strCompare(token, &strTargetSize) == 0) {
        sizeMode = 1;
    }
    createAttachedWidget(parentId, targetId, sizeMode);
}
