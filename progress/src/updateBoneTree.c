void walkBoneHierarchy(void *, s32, void *);

/* Walks the bone tree from the root (bone 0) if the skeleton is present. */
void updateBoneTree(void *skel, void *pose) {
    if (skel != NULL) {
        walkBoneHierarchy(skel, 0, pose);
    }
}
