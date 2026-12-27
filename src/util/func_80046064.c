#include "common_local_source_940597838984.h"

typedef struct {
    char delim[0x40];
    char quote0;
    char quote1;
    u8 pad[2];
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
} Parser;

s32 acquireTexture(s32);

/* Sets up a text parser on a texture handle, with whitespace delimiters and single or double quote characters. */ void initTextParser(Parser *parser, s32 texKey) {
    s32 texHandle;

    parser->f48 = texKey;
    texHandle = acquireTexture(texKey);
    parser->f4C = texHandle;
    parser->f50 = texHandle;
    parser->f54 = 1;
    strcpy(parser->delim, " \t\n\r");
    parser->quote0 = '"';
    parser->quote1 = '\'';
    parser->f44 = 0x100;
}
