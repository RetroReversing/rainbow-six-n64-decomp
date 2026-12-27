#include "common_local_source_940597839030.h"

void readToken(void *, void *);
void skipUntilToken(const char *);
void parseConfigBlock(void);
void parseStateScript(void);
s32 strCompare(void *, const char *);
extern const char *kTokenOpenBrace;
extern const char *kTokenCloseBrace;
extern char kSectionVariables[];
extern char kSectionEvents[];
extern s32 gRenderState;

/* Parses an opened data file's top-level block: reads the opening brace (or uses fileName when given), then dispatches VARIABLES and EVENTS sections until the closing brace. */ void parseDataFileBlocks(const char *fileName) {
    char *parserState;
    char *token;

    if (fileName == 0) {
        skipUntilToken(kTokenOpenBrace);
    } else {
        skipUntilToken(fileName);
        parserState = (char *)&gRenderState;
        parserState += 0x24AD0;
        token = (char *)&gRenderState;
        token += 0x24B30;
        readToken(parserState, token);
    }
    strCompare((char *)&gRenderState + 0x24B30, kTokenOpenBrace);
    token = (char *)&gRenderState + 0x24B30;
loop_4:
    readToken((char *)&gRenderState + 0x24AD0, token);
    if (strCompare(token, kTokenCloseBrace) != 0) {
        if (strCompare(token, kSectionVariables) == 0) {
            parseConfigBlock();
        } else if (strCompare(token, kSectionEvents) == 0) {
            parseStateScript();
        }
        goto loop_4;
    }
}
