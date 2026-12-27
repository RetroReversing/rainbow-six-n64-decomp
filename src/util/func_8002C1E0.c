#include "common.h"

/* Skips leading whitespace, then copies the next token from text into token. A '$' ends the text early. */ u8 *copyNextToken(u8 *text, u8 *token) {
    while (*text == ' ' || *text == '\n' || *text == '\r' || *text == '\t' || *text == '$') {
        text++;
        if (*text == '\0') {
            return text;
        }
        if (*text == '$') {
            *text = '\0';
            return text;
        }
    }
    while (*text != ' ' && *text != '\n' && *text != '\r' && *text != '\t') {
        *token++ = *text++;
        if (*text == '\0') {
            return text;
        }
        if (*text == '$') {
            *text = '\0';
            return text;
        }
    }
    return text;
}
