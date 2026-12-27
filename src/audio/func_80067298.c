#include "common.h"

/* Advances an audio voice's volume sequence: reads the next volume step from its byte stream and sets how many ticks it lasts, looping until the voice is past its end position. */
void advanceVoiceSequence(AudioVoice *voice)
{
    u16 ticksLeft;
    u8 byte;
    u16 highByte;
    f32 level;

    do {
        voice->position = voice->position + 0x100;
        ticksLeft = voice->ticksLeft - 1;
        voice->ticksLeft = ticksLeft;
        if (ticksLeft == 0) {
            byte = *voice->seqPtr++;
            if (byte >= 0x80) {
                level = (f32)(byte & 0x7F) - 64.0;
                voice->level = level;
                voice->outVolume = level * voice->volumeScale;
                byte = *voice->seqPtr++;
                if (byte >= 0x80) {
                    highByte = (byte & 0x7F) << 8;
                    voice->ticksLeft = highByte;
                    voice->ticksLeft += *voice->seqPtr++ + 2;
                } else {
                    voice->ticksLeft = byte + 2;
                }
            } else {
                level = (f32)byte - 64.0;
                voice->level = level;
                voice->outVolume = level * voice->volumeScale;
                voice->ticksLeft = 1;
            }
        }
    } while (voice->position - voice->endPos < 0);
}
