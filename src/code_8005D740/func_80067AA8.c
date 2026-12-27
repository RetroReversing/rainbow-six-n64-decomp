#include "common.h"

/* identical to func_8019DC04 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0394 in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089718 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F478 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097ED8 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067764 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
s32 resetSeqChannel();
extern s32 nextBankHandle;
typedef struct 
{
  unsigned char pad_0[4];
  int field_4;
  unsigned char pad_8[60];
  int field_44;
  int field_48;
  unsigned char pad_4C[44];
  void *field_78;
  int field_7C;
  int field_80;
  unsigned char pad_84[26];
  short field_9E;
  unsigned char pad_A0[6];
  short field_A6;
  unsigned char pad_A8[8];
  short field_B0;
} __repair_record_arg0;
s32 func_80067AA8(void *arg0, void *arg1, s32 arg2, s16 arg3, s32 arg4, s32 arg5)
{
  char *__repair_addr;
  s32 temp_v0;
  s32 temp_v1;
s32 __repair_phase_temp_v1;
  resetSeqChannel();
  ((__repair_record_arg0 *) arg0)->field_A6 = arg2;
  ((__repair_record_arg0 *) arg0)->field_78 = arg1;
 __repair_rows: { ((__repair_record_arg0 *) arg0)->field_9E = arg3; ((__repair_record_arg0 *) arg0)->field_B0 = (s16) arg4; ((__repair_record_arg0 *) arg0)->field_44 = (s32) nextBankHandle; ((__repair_record_arg0 *) arg0)->field_48 = arg5; temp_v1 = *((s32 *) (((char *) arg1) + 0x10)); nextBankHandle += 1; if (temp_v1 != 0) { ((__repair_record_arg0 *) arg0)->field_7C = temp_v1; } __repair_addr = (char *) (arg1 + (arg2 * 8)); __repair_phase_temp_v1 = *((s32 *) (((char *) __repair_addr) + 0x18)); ((__repair_record_arg0 *) arg0)->field_80 = __repair_phase_temp_v1; }
if (0) { do { goto __repair_rows; } while (0); }
  ((__repair_record_arg0 *) arg0)->field_4 = __repair_phase_temp_v1;
  return ((__repair_record_arg0 *) arg0)->field_44;
}
