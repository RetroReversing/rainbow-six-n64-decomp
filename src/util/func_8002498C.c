#include "common_local_source_940597838410.h"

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

f32 vec3ApproxLen(void *);
void Vec3f_Sub(void *, void *, void *);
extern void *gCurLevel;
extern f64 gTargetMinDz;
extern f64 gTargetMaxDz;
extern f64 gTargetRadiusA;
extern f64 gTargetRadiusB;

/* Returns the first level object in the objective's zone list that is live and inside its height window and two scaled radius tests; NULL if none. */ void *findObjectiveTarget(void *objective) {
    f32 sp10[3];
    f32 sp20[3];
    f64 dz;
    s16 *entry;
    u16 objIdx;
    void *obj;
    void *temp_v0;
    void *var_v0;

    temp_v0 = M2C_FIELD(objective, M2C_UNK **, 0x18);
    if (temp_v0 == NULL) return NULL;
    entry = M2C_FIELD(temp_v0, s16 **, 0xC);
    objIdx = (u16) *entry;
    if (*entry != -1) {
loop_2:
            obj = M2C_FIELD(gCurLevel, s32 *, 0x24) + ((s16) objIdx * 0x78);
            (s8 *)entry += 2;
            if ((M2C_FIELD(obj, u8 *, 0x70) == 0xFF) || (Vec3f_Sub(sp20, obj + 0x30, objective), dz = (f64) sp20[2], !(gTargetMinDz <= dz)) || !(dz < gTargetMaxDz) || (sp10[0] = sp20[0] * M2C_FIELD(obj, f32 *, 8), sp10[1] = sp20[1] * M2C_FIELD(obj, f32 *, 0xC), sp10[2] = 0, !((f64) vec3ApproxLen(sp10) < gTargetRadiusA)) || (sp10[0] = sp20[0] * M2C_FIELD(obj, f32 *, 0xC), sp10[1] = sp20[1] * M2C_FIELD(obj, f32 *, 8), sp10[2] = 0, !((f64) vec3ApproxLen(sp10) < gTargetRadiusB))) {
            objIdx = (u16) *entry;
            if (*entry == -1) {
                return NULL;
            }
            goto loop_2;
        }
        return obj;
    }
    return NULL;
}
