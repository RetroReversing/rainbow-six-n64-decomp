#include "common_local_source_940597839378.h"

typedef struct {
    u32 v0 : 5;
    u32 v1 : 5;
    u32 v2 : 5;
    u32 v3 : 5;
    u32 v4 : 5;
    u32 v5 : 5;
    u32 extra : 2;
} PasswordBlock;

s32 passwordCharToValue(u8 ch);

/* Decodes a 12-character password into two PasswordBlock words, six 5-bit values each. */
void decodePasswordChars(PasswordBlock *out, u8 *chars) {
    out[0].v0 = passwordCharToValue(*chars);
    chars++;
    out[0].v1 = passwordCharToValue(*chars++);
    out[0].v2 = passwordCharToValue(*chars++);
    out[0].v3 = passwordCharToValue(*chars++);
    out[0].v4 = passwordCharToValue(*chars++);
    out[0].v5 = passwordCharToValue(*chars++);
    out[1].v0 = passwordCharToValue(*chars++);
    out[1].v1 = passwordCharToValue(*chars++);
    out[1].v2 = passwordCharToValue(*chars++);
    out[1].v3 = passwordCharToValue(*chars++);
    out[1].v4 = passwordCharToValue(chars[0]);
    out[1].v5 = passwordCharToValue(chars[1]);
}
