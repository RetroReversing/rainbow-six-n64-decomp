#include "common.h"

/* Advances a voice's volume sequence while its position is behind the end time. Each pass moves the
 * position forward one 8.8 step. When the hold counter at 0xA2 runs out, the next sequence byte sets
 * the level (0xBC) and the next hold time; a two-byte hold time is read when the high bit is set. */
void stepVoiceVolumeSeq(void *arg0)
{
    s8 *voice = arg0;
    u16 ticks;
    u8 *p;
    u8 byte;
    u16 highBits;

    do {
        *(s32 *)(voice + 0x14) = *(s32 *)(voice + 0x14) + 0x100;
        ticks = *(u16 *)(voice + 0xA2) - 1;
        *(u16 *)(voice + 0xA2) = ticks;
        if (ticks == 0) {
            byte = *(*(u8 **)(voice + 0x38))++;
            if (byte >= 0x80) {
                *(u8 *)(voice + 0xBC) = byte & 0x7F;
                byte = *(*(u8 **)(voice + 0x38))++;
                if (byte >= 0x80) {
                    highBits = (byte & 0x7F) << 8;
                    *(u16 *)(voice + 0xA2) = highBits;
                    *(u16 *)(voice + 0xA2) += *(*(u8 **)(voice + 0x38))++ + 2;
                } else {
                    *(u16 *)(voice + 0xA2) = byte + 2;
                }
            } else {
                *(u8 *)(voice + 0xBC) = byte;
                *(u16 *)(voice + 0xA2) = 1;
            }
        }
    } while (*(s32 *)(voice + 0x14) - *(s32 *)(voice + 0xC) < 0);
}
