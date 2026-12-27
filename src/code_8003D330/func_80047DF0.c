#include "common_local_source_940597839030.h"

void readToken(void *, void *);
void func_80046410(const char *);
void parseConfigBlock(void);
void parseStateScript(void);
s32 strCompare(void *, const char *);
extern const char *kTokenOpenBrace;
extern const char *kTokenCloseBrace;
extern char D_8008C908[];
extern char D_8008C914[];
extern s32 gRenderState;

void func_80047DF0(const char *arg0) {
    char *s0;
    char *s1;

    if (arg0 == 0) {
        func_80046410(kTokenOpenBrace);
    } else {
        func_80046410(arg0);
        s0 = (char *)&gRenderState;
        s0 += 0x24AD0;
        s1 = (char *)&gRenderState;
        s1 += 0x24B30;
        readToken(s0, s1);
    }
    strCompare((char *)&gRenderState + 0x24B30, kTokenOpenBrace);
    s1 = (char *)&gRenderState + 0x24B30;
loop_4:
    readToken((char *)&gRenderState + 0x24AD0, s1);
    if (strCompare(s1, kTokenCloseBrace) != 0) {
        if (strCompare(s1, D_8008C908) == 0) {
            parseConfigBlock();
        } else if (strCompare(s1, D_8008C914) == 0) {
            parseStateScript();
        }
        goto loop_4;
    }
}
