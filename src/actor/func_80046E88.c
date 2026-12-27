#include "common_local_source_940597839013.h"

typedef struct {
    u8 pad0[0xC];
    s32 *ptr;
} Obj;

Obj *newLayoutNode(s32, s32);
void appendWidgetChild(Obj *, s32);
void readToken(void *, void *);
s32 lookupNamedValue(void *, s32);
s32 readConfigValue(s32);
s32 strCompare(void *, const char *);
extern const char *kTokenOpenBrace;
extern const char *kTokenCloseBrace;
extern char kLayoutVertical[];
extern char kLayoutHorizontal[];
extern char kLayoutStacked[];
extern char kLayoutScattered[];
extern s32 gRenderState;

/* Parses one layout block: a layout keyword (VERTICAL, STACKED or SCATTERED; anything else is horizontal), two values, then the child names inside braces, and returns the new layout node holding them. */ Obj *parseLayoutBlock(void) {
    s32 layout = 0;
    s32 initialValue = readConfigValue(2);
    s32 sizeRef = readConfigValue(3);
    char *parser;
    char *token;
    char *parserNext;
    char *tokenNext;
    Obj *layoutNode;

    parser = (char *)&gRenderState;
    parser += 0x24AD0;
    token = (char *)&gRenderState;
    token += 0x24B30;
    readToken(parser, token);
    if (strCompare(token, kLayoutVertical) == 0) {
        layout = 1;
    } else if (strCompare(token, kLayoutHorizontal) != 0) {
        if (strCompare(token, kLayoutStacked) == 0) {
            layout = 2;
        } else if (strCompare(token, kLayoutScattered) == 0) {
            layout = 3;
        }
    }
    layoutNode = newLayoutNode(sizeRef, layout);
    *layoutNode->ptr = initialValue;
    parserNext = (char *)&gRenderState;
    parserNext += 0x24AD0;
    tokenNext = (char *)&gRenderState;
    tokenNext += 0x24B30;
    readToken(parserNext, tokenNext);
    strCompare(tokenNext, kTokenOpenBrace);
loop_9:
    readToken((char *)&gRenderState + 0x24AD0, tokenNext);
    if (strCompare(tokenNext, kTokenCloseBrace) != 0) {
        appendWidgetChild(layoutNode, lookupNamedValue(tokenNext, 0xF));
        goto loop_9;
    }
    return layoutNode;
}
