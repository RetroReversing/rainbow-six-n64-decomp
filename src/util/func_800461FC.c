#include "common_local_source_940597838988.h"

typedef struct {
    u8 pad0[0x44];
    s32 max;
    u8 pad48[8];
    u8 *cur;
    s32 line;
} Parser;

u8 isDelimiterChar(Parser *);
u8 isTextParserAtEnd(Parser *);
u8 atTerminator(Parser *);
u8 isSeparatorChar(Parser *);
u8 skipWhitespace(Parser *);

/* Reads the next token (a bare word or a quoted string, or a single delimiter) from the parser into buf, NUL-terminated and at most parser->max characters. Counts newlines into parser->line. Returns 1 if a token was read, 0 at end of input or when it is too long. */ s32 readToken(Parser *parser, u8 *buf) {
    u8 *writePtr = buf;
    s32 len;
    u8 isDelim = 0;
    u8 inQuote = 0;

    while (skipWhitespace(parser)) {
    }
    if (isDelimiterChar(parser)) {
        isDelim = 1;
    }
    if (isTextParserAtEnd(parser)) {
        inQuote = 1;
        parser->cur++;
        if (isTextParserAtEnd(parser)) {
            parser->cur++;
            *writePtr = 0;
            return 1;
        }
    }
    for (len = 0; ; len++) {
        if (len == parser->max) {
            return 0;
        }
        if (*parser->cur == 0) {
            return 0;
        }
        if (*parser->cur == '\n') {
            parser->line++;
        }
        *writePtr++ = *parser->cur++;
        if (isDelim) {
            break;
        }
        if (inQuote) {
            if (isTextParserAtEnd(parser)) {
                parser->cur++;
                break;
            }
        } else {
            if (isSeparatorChar(parser)) {
                *writePtr = 0;
                return 1;
            }
            if (isDelimiterChar(parser)) {
                *writePtr = 0;
                return 1;
            }
            if (atTerminator(parser)) {
                break;
            }
        }
    }
    *writePtr = 0;
    return 1;
}
