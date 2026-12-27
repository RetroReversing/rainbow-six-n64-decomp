#include "common_local_source_940597838988.h"

typedef struct {
    u8 pad0[0x44];
    s32 max;
    u8 pad48[8];
    u8 *cur;
    s32 line;
} Parser;

u8 func_80045F10(Parser *);
u8 func_80045F38(Parser *);
u8 func_80045F50(Parser *);
u8 func_80045EE8(Parser *);
u8 func_80046160(Parser *);

/* Reads the next token (a bare word or a quoted string, or a single delimiter) from the parser into buf, NUL-terminated and at most parser->max characters. Counts newlines into parser->line. Returns 1 if a token was read, 0 at end of input or when it is too long. */ s32 readToken(Parser *parser, u8 *buf) {
    u8 *writePtr = buf;
    s32 len;
    u8 isDelim = 0;
    u8 inQuote = 0;

    while (func_80046160(parser)) {
    }
    if (func_80045F10(parser)) {
        isDelim = 1;
    }
    if (func_80045F38(parser)) {
        inQuote = 1;
        parser->cur++;
        if (func_80045F38(parser)) {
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
            if (func_80045F38(parser)) {
                parser->cur++;
                break;
            }
        } else {
            if (func_80045EE8(parser)) {
                *writePtr = 0;
                return 1;
            }
            if (func_80045F10(parser)) {
                *writePtr = 0;
                return 1;
            }
            if (func_80045F50(parser)) {
                break;
            }
        }
    }
    *writePtr = 0;
    return 1;
}
