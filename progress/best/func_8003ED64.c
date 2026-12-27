extern void *acquireTexture(s32 arg0);

void *func_8003ED64(s32 arg0) {
    u8 frame[8];
    f32 *var_a0;
    f32 *var_v1;
    u32 var_a2;
    u8 *temp_v0;

    temp_v0 = acquireTexture(arg0);
    var_v1 = (f32 *)(temp_v0 + 0x58);
    if (temp_v0 == NULL) {
        return NULL;
    }
    var_a2 = 0;
    *(s32 *)(temp_v0 + 0x24) = arg0;
    if (*(u32 *)(temp_v0 + 0x1C) != 0) {
        var_a0 = (f32 *)(temp_v0 + 0x8C);
        do {
            *(s32 *)((u8 *)var_a0 - 0x14) = 0;
            *(void **)((u8 *)var_a0 - 0x10) = NULL;
            *var_v1 = (f32)((f64)*var_v1 * 30.48);
            *(f32 *)((u8 *)var_a0 - 0x30) = (f32)((f64)*(f32 *)((u8 *)var_a0 - 0x30) * 30.48);
            *(f32 *)((u8 *)var_a0 - 0x2C) = (f32)((f64)*(f32 *)((u8 *)var_a0 - 0x2C) * 30.48);
            if (var_a2 == 0) {
                *(f32 **)(temp_v0 + 0x48) = var_v1;
                *(f32 **)(temp_v0 + 0x4C) = var_v1;
                *(f32 **)(temp_v0 + 0x50) = var_v1;
            } else {
                *(f32 **)(*(u8 **)(temp_v0 + 0x54) + 0x20) = var_v1;
                *(f32 **)((u8 *)var_a0 - 0x10) = *(f32 **)(temp_v0 + 0x54);
            }
            *(f32 **)(temp_v0 + 0x54) = var_v1;
            var_v1 = var_a0;
            var_a2 += 1;
            var_a0 = (f32 *)((u8 *)var_v1 + 0x34);
        } while (var_a2 < *(u32 *)(temp_v0 + 0x1C));
    }
    return temp_v0;
}
