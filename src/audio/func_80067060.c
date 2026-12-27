#include "common.h"

/* Advances a voice's volume envelope by its step (+0xD4) in 0x100 time units until the voice time (+0x94) passes the target (+0xC). The sub-volume accumulator (+0xD9) carries into the volume (+0xBD), ramping up or down by direction flag (+0xDA), clamped to 0..0x7F. */
void stepVoiceVolumeEnvelope(void *voice)
{
    u32 accum;
    u32 fracPart;
    u32 underflowed;
    u32 reachedZero;
    u8 step;

    step = *((u8 *) (((s8 *) voice) + 0xD4));
    do
    {
        accum = *((u8 *) (((s8 *) voice) + 0xD9)) + step;
        *((s32 *) (((s8 *) voice) + 0x94)) = *((s32 *) (((s8 *) voice) + 0x94)) + 0x100;
        if (accum < 0x40)
        {
            *((u8 *) (((s8 *) voice) + 0xD9)) = accum;
        }
        else
        {
            fracPart = accum & 0x3F;
            accum = accum >> 6;
            *((u8 *) (((s8 *) voice) + 0xD9)) = fracPart;
            if (*((u8 *) (((s8 *) voice) + 0xDA)) == 0)
            {
                u32 v = *((u8 *) (((s8 *) voice) + 0xBD)) + accum;
                *((u8 *) (((s8 *) voice) + 0xBD)) = v;
                v = v & 0xFF;
                if (v >= 0x80)
                {
                    *((u8 *) (((s8 *) voice) + 0xBD)) = 0x7F;
                    *((u8 *) (((s8 *) voice) + 0xDA)) = 1;
                }
            }
            else
            {
                u32 v = *((u8 *) (((s8 *) voice) + 0xBD)) - accum;
                *((u8 *) (((s8 *) voice) + 0xBD)) = v;
                v = v & 0xFF;
                underflowed = v >= 0x80;
                reachedZero = v == 0;
                if (underflowed | reachedZero)
                {
                    *((u8 *) (((s8 *) voice) + 0xBD)) = 0;
                    *((u8 *) (((s8 *) voice) + 0xDA)) = 0;
                }
            }
        }
    }
    while (*((s32 *) (((s8 *) voice) + 0x94)) - *((s32 *) (((s8 *) voice) + 0xC)) < 0);
}
