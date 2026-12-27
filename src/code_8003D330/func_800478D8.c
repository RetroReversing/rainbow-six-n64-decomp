#include "common_local_source_940597839028.h"

void func_800461FC(char *, char *);
void func_80046410(char *);
u8 func_800476C8(s32, u32);
void func_80047EDC(char *, u32, s32);
s32 func_8007A820(char *, char *);
char *strcpy(char *, char *);
u32 strlen(char *);

extern char *D_80084960[];
extern char *D_800849F8;
extern char *D_800849FC;
extern s32 (*D_80084A10[])(void);
extern char D_800B4100[];
extern char D_800B4160[];

void func_800478D8(void) {
    char sp10[0x20];
    u8 flag;
    u32 i;
    s32 res;

    flag = 0;
    func_80046410(D_800849F8);
    while (1) {
        if (!flag) {
            func_800461FC(D_800B4100, D_800B4160);
        }
        if (func_8007A820(D_800B4160, D_800849FC) == 0) {
            break;
        }
        for (i = 0; i < 19; i++) {
            if (func_8007A820(D_800B4160, D_80084960[i]) == 0) {
                break;
            }
        }
        func_800461FC(D_800B4100, D_800B4160);
        strlen(D_800B4160);
        strcpy(sp10, D_800B4160);
        res = D_80084A10[i]();
        func_80047EDC(sp10, i, res);
        if (i < 9) {
            flag = 0;
        } else {
            flag = func_800476C8(res, i);
        }
    }
}
