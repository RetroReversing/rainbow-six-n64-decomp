#include "common_local_source_940597838259.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 resetBoneMatrices();
s32 applyBoneOverrides();
s32 refreshPartMatrix();
s32 updateBoneTree();

/* Rebuilds a skeleton's pose: resets the bone matrices to identity, applies the override list, runs the extra pass, then walks the bone tree from the root. */ void updateBonePose(s32 skel, s32 overrides, s32 pose, s32 arg3) {
    resetBoneMatrices(skel, pose);
    applyBoneOverrides(overrides, pose);
    refreshPartMatrix(skel, pose, arg3);
    updateBoneTree(skel, pose);
}
