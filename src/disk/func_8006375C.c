#include "common_local_source_940597839382.h"

typedef struct {
    u32 count;
    u32 sum;
} SaveChecksum;

/* Folds len bytes into the checksum. Each byte is shifted left by the running
 * byte count modulo 24 before it is added, so the position of a byte changes
 * its contribution. */
void accumulateSaveChecksum(SaveChecksum *checksum, u8 *data, s32 len) {
    s32 i;
    for (i = 0; i < len; i++, data++) {
        u32 val = *data;
        val <<= (checksum->count % 24);
        checksum->sum += val;
        checksum->count++;
    }
}
