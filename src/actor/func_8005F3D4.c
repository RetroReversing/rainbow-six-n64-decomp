#include "common_local_source_940597839327.h"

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

typedef struct Menu {
    u8 pad0[4];
    u8 ok;
    u8 cancel;
    u8 other;
    u8 pad7;
    u16 okMask;
    u16 cancelMask;
    u16 otherMask;
    u16 upMask;
    u16 downMask;
    u16 leftMask;
    u16 rightMask;
    u8 openSound;
    u8 pad17;
    struct Slider **items;
    s16 sel;
    u8 pad1E[6];
    f32 openTime;
    f32 stateTime;
    u8 isOpen;
    u8 done;
    u8 pad2E[2];
    struct Menu *next;
} Menu;

f32 getAnimClock();                                /* extern */

/* Prepares a menu to run: stamps its open time, clears the state timer and the
 * done flag, marks it open, and resets its ok/cancel/other results. */
void initMenu(Menu *menu) {
    menu->openTime = getAnimClock();
    menu->stateTime = 0;
    menu->isOpen = 1;
    menu->done = 0;
    menu->next = 0;
    menu->other = 0;
    menu->cancel = 0;
    menu->ok = 0;
}
