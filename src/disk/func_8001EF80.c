#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void func_8001EEB4(u8 *, u8 *); /* matched callee */
M2C_UNK waitForPakReady();                            /* extern */
M2C_UNK signalRumbleThread();                            /* extern */
s32 func_8001EE3C(u8 *, u8 *);                      /* extern */
s32 func_8001EE6C(u8 *);                            /* extern */
s32 func_8001EED8(s32);                             /* extern */
s32 osPfsInitPak(void *, void *, s32);              /* extern */
extern M2C_UNK gRenderState;

/* Brings up the controller pak in one slot (bit slotIndex of the present mask) and returns its status; 0x12D for a bad slot index, 1 when no pak is present. */ s32 initPakSlot(s32 slotIndex) {
    s32 status;
    s32 prevStatus;
    s32 finalStatus;
    s32 result;
    u8 *ctrlBuf;
    u8 *dataBuf;
    void *slot;

    if (slotIndex < 0)
    {
        return 0x12D;
    }
    if (((s32) M2C_FIELD(&gRenderState, u8 *, 0x3D3C4) >> slotIndex) & 1)
    {
        waitForPakReady();
        slot = (slotIndex * 0x90) + ((char *)&gRenderState + 0x2E4D8);
        M2C_FIELD(slot, s8 *, 1) = 1;
        status = osPfsInitPak((char *)&gRenderState + 0x30540, slot + 4, slotIndex);
        M2C_FIELD(slot, s32 *, 0x6C) = status;
        if ((status == 0xA) && (func_8001EED8(slotIndex) == 0))
        {
            M2C_FIELD(slot, s32 *, 0x6C) = 0x12E;
        }
        prevStatus = M2C_FIELD(slot, s32 *, 0x6C);
        if (prevStatus == 2)
        {
            M2C_FIELD(slot, s32 *, 0x6C) = osPfsInitPak((char *)&gRenderState + 0x30540, slot + 4, slotIndex);
            if (func_8001EE3C(slot + 0x70, slot + 0x10) == 0)
            {
                M2C_FIELD(slot, s32 *, 0x6C) = 2;
            }
        }
        else
        {
            ctrlBuf = slot + 0x70;
            if (((prevStatus != 0xA) & (prevStatus != 1)) && (func_8001EE6C(ctrlBuf) == 0))
            {
                dataBuf = slot + 0x10;
                if (func_8001EE3C(ctrlBuf, dataBuf) == 0)
                {
                    M2C_FIELD(slot, s32 *, 0x6C) = 2;
                    func_8001EEB4(ctrlBuf, dataBuf);
                }
            }
        }
        finalStatus = M2C_FIELD(slot, s32 *, 0x6C);
        if (((finalStatus == 0) | (finalStatus == 2)) != 0)
        {
            func_8001EEB4(slot + 0x70, slot + 0x10);
        }
        M2C_FIELD(slot, s8 *, 0) = (s8) (M2C_FIELD(slot, s32 *, 0x6C) == 0);
        signalRumbleThread();
        result = M2C_FIELD(slot, s32 *, 0x6C);
    }
    else
    {
      result = 1;
    }
    return result;
}
