#include "common_local_source_940597839012.h"

extern s32 gRenderState;
extern s32 kTokenOpenBrace;
extern s32 kTokenCloseBrace;

s32 createEventObj(s32);
void pushObjEventNode(s32, s32);
void mergeEventMaxBounds(s32);
void readToken(void *, void *);
s32 findGlobalName(void *, s32 *);
s32 readConfigValue(s32);
s32 strCompare(void *, s32);

/* Creates an event object, then reads a brace-delimited block of name tokens from the config parser, adding each named entry to it, and returns the event. */ s32 parseEventBlock(void) {
    s32 nameIndex;
    s32 event;
    char *token;
    char *cursor;

    event = createEventObj(readConfigValue(3));
    cursor = (char *)&gRenderState;
    cursor += 0x24AD0;
    token = (char *)&gRenderState;
    token += 0x24B30;
    readToken(cursor, token);
    strCompare(token, kTokenOpenBrace);
    while (1) {
        readToken((char *)&gRenderState + 0x24AD0, token);
        if (strCompare(token, kTokenCloseBrace) == 0) {
            break;
        }
        pushObjEventNode(event, findGlobalName(token, &nameIndex));
    }
    mergeEventMaxBounds(event);
    return event;
}
