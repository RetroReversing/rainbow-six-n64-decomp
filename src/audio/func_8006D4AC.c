#include "common.h"

/* Applies one parameter change to an envelope mixer. Type 1 sets the first list entry, 3 appends to the list, 4 and 9 set state flags and notify the head filter, and any other type is forwarded to the head filter's handler. */
s32 alEnvmixerParam(char *envmix, s32 paramType, s32 *value)
{
    char *node = envmix;
    s32 *filter;
    s32 *tail;
    s32 (*handler)(s32 *, s32);

    switch (paramType) {
    case 1:
        *(s32 **)envmix = value;
        break;
    case 3:
        tail = *(s32 **)(envmix + 0x40);
        if (tail != NULL) {
            *tail = (s32)value;
        } else {
            *(s32 **)(envmix + 0x3C) = value;
        }
        *(s32 **)(node + 0x40) = value;
        break;
    case 4:
        node = *(char **)envmix;
        *(s32 *)(envmix + 0x38) = 1;
        *(s32 *)(envmix + 0x48) = 0;
        *(s16 *)(envmix + 0x1A) = 1;
        if (node != NULL) {
            filter = (s32 *)node;
            handler = *(s32 (**)(s32 *, s32))((char *)filter + 8);
            handler(filter, 4);
        }
        break;
    case 9:
        node = *(char **)envmix;
        *(s32 *)(envmix + 0x48) = 1;
        if (node != NULL) {
            filter = (s32 *)node;
            handler = *(s32 (**)(s32 *, s32))((char *)filter + 8);
            handler(filter, 9);
        }
        break;
    default:
        filter = *(s32 **)envmix;
        if (filter != NULL) {
            handler = *(s32 (**)(s32 *, s32))((char *)filter + 8);
            handler(filter, paramType);
        }
        break;
    }
    return 0;
}
