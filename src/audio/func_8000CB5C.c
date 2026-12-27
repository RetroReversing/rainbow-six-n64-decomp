#include "common_local_source_940597837945.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void stopSoundClip(s32); /* matched callee */
void setSoundVolume(s32, s32); /* matched callee */
s32 startSeqBankQueued(s32); /* matched callee */
void * latchActiveVoice(void *); /* matched callee */
s32 acquireTexture(s32);                             /* extern */
extern s32 gSoundVoice;
extern s32 gCurrentSoundClip;
extern M2C_UNK gRenderState;

/* Plays a sound clip, or stops playback when clipId is 0. A new clip stops the current one first,
 * and the volume is clamped to 0..255. */
void playSoundClip(s32 clipId, s32 volume) {
    s32 handle;
    s32 voice;
    s32 vol;

    vol = volume;
    if (clipId == 0) {
        stopSoundClip(0);
        return;
    }
    if (clipId != gCurrentSoundClip) {
        handle = acquireTexture(clipId);
        if (gCurrentSoundClip != 0) {
            stopSoundClip(0);
        }
        latchActiveVoice(M2C_FIELD(&gRenderState, M2C_UNK **, 0x2F9B8));
        voice = startSeqBankQueued(handle);
        gSoundVoice = voice;
        if (vol >= 0x100) {
            vol = 0xFF;
        }
        setSoundVolume(voice, vol & ((s32) ~vol >> 0x1F));
        gCurrentSoundClip = clipId;
    }
}
