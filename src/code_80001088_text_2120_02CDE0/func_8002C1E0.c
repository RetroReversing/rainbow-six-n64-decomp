#include "common.h"

u8 *func_8002C1E0(u8 *src, u8 *dst) {
    while (*src == ' ' || *src == '\n' || *src == '\r' || *src == '\t' || *src == '$') {
        src++;
        if (*src == '\0') {
            return src;
        }
        if (*src == '$') {
            *src = '\0';
            return src;
        }
    }
    while (*src != ' ' && *src != '\n' && *src != '\r' && *src != '\t') {
        *dst++ = *src++;
        if (*src == '\0') {
            return src;
        }
        if (*src == '$') {
            *src = '\0';
            return src;
        }
    }
    return src;
}
