#include "common_local_source_940597838377.h"

typedef struct {
    u8 *data;
    u8 pad4[4];
    s32 arg18;
    u8 padC[4];
    s16 count;
    u8 pad12[2];
    s32 stamp;
} Entry;

typedef struct {
    u8 pad0[0x10];
    Entry entries[1];
} Table;

extern Table *D_800BF6BC;
extern s32 D_800C1BE8;
extern s32 D_8007E5B0;

u8 *func_800221C0(s32);
u8 *func_8001DCD8(s32);
void func_8001E030(void *);
void func_80022348(void *, void *, s32);

u8 *func_80021F50(s32 arg0) {
    s32 idx = (arg0 >> 8) & 0x1FFF;
    s32 sub = (arg0 >> 21) & 0x1FF;

    D_800BF6BC->entries[idx].stamp = D_8007E5B0;
    if (D_800BF6BC->entries[idx].data == NULL) {
        s16 count = D_800BF6BC->entries[idx].count;
        if (count == 0) {
            D_800BF6BC->entries[idx].data = func_800221C0(idx);
        } else {
            u8 *buf = func_8001DCD8(D_800BF6BC->entries[idx].arg18);
            if (buf != NULL) {
                u8 *tmp = func_800221C0(idx);
                if (tmp != NULL) {
                    func_80022348(tmp, buf, count);
                    func_8001E030(tmp);
                    D_800BF6BC->entries[idx].data = buf;
                } else {
                    func_8001E030(buf);
                }
            }
        }
        if (D_800BF6BC->entries[idx].data == NULL) {
            return NULL;
        }
        D_800C1BE8++;
    }
    if (sub != 0) {
        return D_800BF6BC->entries[idx].data + ((s32 *)D_800BF6BC->entries[idx].data)[sub - 1];
    } else {
        return D_800BF6BC->entries[idx].data;
    }
}
