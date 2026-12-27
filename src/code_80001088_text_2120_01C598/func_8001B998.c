#include "common_local_source_940597838259.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001BA10();
s32 applyBoneOverrides();
s32 func_8001BB64();
s32 updateBoneTree();

void updateBonePose(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_8001BA10(arg0, arg2);
    applyBoneOverrides(arg1, arg2);
    func_8001BB64(arg0, arg2, arg3);
    updateBoneTree(arg0, arg2);
}
