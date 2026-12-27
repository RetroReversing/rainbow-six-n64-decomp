#include "common.h"

typedef s32 AddrWord;
typedef s32 VRALValue;
typedef struct VRALParam { struct VRALParam *next; s32 time; s16 type, reset; VRALValue value; s32 value2, value3, value4; } VRALParam;
typedef struct VRALEnv { struct VRALEnv *input; s32 pad4; s32 (*handler)(struct VRALEnv *, s32, s32); u8 padc[12]; s16 pan, volume, cvolL, cvolR; u16 dry, wet, rateL; s16 ratemL, targetL; u16 rateR; s16 ratemR, targetR; s32 delta, segEnd, first; VRALParam *ctrl, *tail; } VRALEnv;
typedef struct S_func_80027CDC_arg1 {
    s8 unk0;
    u8 unk1, unk2, unk3, unk4, unk5;
} S_func_80027CDC_arg1;
typedef struct VRTimer { struct VRTimer *next, *prev; u64 interval, value; void *mq; s32 msg; } VRTimer;
void __osTimerServicesInit(void);
typedef struct VRMenuObject { struct VRMenuObject *next; u8 pad04[11]; u8 red, green, blue; u8 pad12[8]; u8 enabled; } VRMenuObject;
typedef struct VRMenuItem { u8 pad00[14]; u8 value; u8 pad0F[5]; } VRMenuItem;
typedef struct VRMenuManager { u8 pad00[2]; s16 count; u8 pad04[12]; VRMenuItem *items; } VRMenuManager;
typedef struct PosStreamObj {
    u8 pad00[0x30];
    s32 pos_z;
    s32 pos_y;
    u8 pad38[0x40];
    s32 base_x;
    u8 pad7C[4];
    s32 base_z;
    s32 base_y;
    u8 pad88[0x12];
    s16 dirty_y;
    s16 dirty_z;
} PosStreamObj;
#define F(p,t,o) (*(t *)((u8 *)(p)+(o)))
extern s16 D_80085F90[];extern u8 D_8008F120[],D_8008F124[];extern void *gAudioOpen;
extern void osAssertFail(void *,void *,s32);extern void pushAudioFreeNode(void *);extern void freePVoice(void *,void *);
extern void *_pullSubFrame(VRALEnv *,s16 *,s16 *,s32,s32,void *);extern f32 decayVolume(f32,s32,s16,u16);

/* Mixes one audio frame of envelope state for an envmixer. Walks the env's control
 * queue (VRALParam list) up to `time`: each event either starts a new voice
 * segment (type 13), ramps volume/pan/reverb (11, 12, 16), sets pan or reverb
 * directly (14, 15), frees a voice (0), or forwards to the handler. Between
 * events the sub-frame is pulled into out-of-line buffers via _pullSubFrame.
 * Returns the updated command list pointer. */
void *alEnvmixerPull(VRALEnv *env, s16 *out, s32 count, s32 time, void *cmd)
{
    s16 leftSample, rightSample;
    s32 lastTime = time, frameDelta;
    VRALParam *param, *voiceParam, *doneParam;
    VRALEnv *state;

    rightSample = 0;
    leftSample = 0;
    while (env->ctrl) {
        {
            s32 previous = lastTime;
            lastTime = env->ctrl->time;
            frameDelta = lastTime - previous;
        }
        if (count < frameDelta) {
            break;
        }
        if (frameDelta < 0) {
            osAssertFail(D_8008F120, D_8008F124, 104);
        }
        if (frameDelta > 160) {
            osAssertFail(D_8008F120, D_8008F124, 105);
        }
        switch (env->ctrl->type) {
        case 13:
            param = env->ctrl;
            state = env;
            if (param->reset) {
                env->handler(env, 8, 0);
            }
            env->handler(env, 5, param->value4);
            env->handler(env, 9, 0);
            env->first = 1;
            env->delta = 0;
            env->segEnd = param->value3;
            env->volume = (F(param, s16, 16) * F(param, s16, 16)) >> 15;
            env->pan = F(param, u8, 18);
            env->dry = D_80085F90[F(param, u8, 19)];
            env->wet = D_80085F90[127 - F(param, u8, 19)];
            if (param->value3) {
                env->cvolL = 1;
                env->cvolR = 1;
            } else {
                env->cvolL = (env->volume * D_80085F90[env->pan]) >> 15;
                env->cvolR = (env->volume * D_80085F90[127 - env->pan]) >> 15;
            }
            if (state->input) {
                state->input->handler(state->input, 7, param->value);
            }
            break;
        case 11:
        case 12:
        case 16:
            cmd = _pullSubFrame(env, &leftSample, &rightSample, frameDelta, time, cmd);
            if (env->delta >= env->segEnd) {
                env->targetL = (env->volume * D_80085F90[env->pan]) >> 15;
                env->targetR = (env->volume * D_80085F90[127 - env->pan]) >> 15;
                env->delta = env->segEnd;
                env->cvolL = env->targetL;
                env->cvolR = env->targetR;
            } else {
                env->cvolL = decayVolume(env->cvolL, env->delta, env->ratemL, env->rateL);
                env->cvolR = decayVolume(env->cvolR, env->delta, env->ratemR, env->rateR);
            }
            if (env->cvolL == 0) {
                env->cvolL = 1;
            }
            if (env->cvolR == 0) {
                env->cvolR = 1;
            }
            if (env->ctrl->type == 12) {
                env->pan = env->ctrl->value;
            }
            if (env->ctrl->type == 11) {
                env->delta = 0;
                env->volume = (env->ctrl->value * env->ctrl->value) >> 15;
                env->segEnd = env->ctrl->value2;
            }
            if (env->ctrl->type == 16) {
                env->dry = D_80085F90[env->ctrl->value];
                env->wet = D_80085F90[127 - env->ctrl->value];
            }
            env->first = 1;
            break;
        case 14:
            param = env->ctrl;
            if (param->reset) {
                env->handler(env, 8, 0);
            }
            env->handler(env, 5, param->value);
            env->handler(env, 9, 0);
            break;
        case 15:
            cmd = _pullSubFrame(env, &leftSample, &rightSample, frameDelta, time, cmd);
            env->handler(env, 4, 0);
            break;
        case 0:
            {
                struct Voice { u8 pad[0xd8]; s32 offset; };
                void *synth = gAudioOpen;
                voiceParam = env->ctrl;
                ((struct Voice *)voiceParam->value)->offset = 0;
                freePVoice(synth, (void *)voiceParam->value);
            }
            break;
        default:
            cmd = _pullSubFrame(env, &leftSample, &rightSample, frameDelta, time, cmd);
            env->handler(env, env->ctrl->type, env->ctrl->value);
            break;
        }
        doneParam = env->ctrl;
        count -= frameDelta;
        rightSample += frameDelta * 2;
        env->ctrl = doneParam->next;
        if (!env->ctrl) {
            env->tail = 0;
        }
        pushAudioFreeNode(doneParam);
    }
    cmd = _pullSubFrame(env, &leftSample, &rightSample, count, time, cmd);
    if (env->delta > env->segEnd) {
        env->delta = env->segEnd;
    }
    return cmd;
}
