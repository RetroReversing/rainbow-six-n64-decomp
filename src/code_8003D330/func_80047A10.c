#include "common_local_source_940597839029.h"

typedef struct Node {
    void *val;
    struct Node *next;
} Node;

typedef struct Item {
    u8 pad0[0x30];
    s32 m30;
    s32 m34;
    u8 pad38[4];
    struct Item *next;
} Item;

typedef struct Obj {
    u8 pad0[0x24];
    Item *head;
    u8 pad28[0x8];
    s32 m30;
    s32 m34;
} Obj;

s32 func_8001BF18(Node **, void *);
s32 func_8001BF94(Node **, void *);
s32 func_80041B70(s32, s32, s32, u8);
u8 *func_800457F4(s32, s32, u8, u8);
s32 func_800461FC(void *, unsigned char *);
void func_80046410(const char *);
Obj *func_80046468(unsigned char *, s32 *);
s32 func_800465F8(unsigned char *, s32);
s32 func_80047610(s32);
void func_80047EDC(char *, s32, u8 *);
s32 func_8007A820(const unsigned char *, const char *);
char *strcpy(char *, const unsigned char *);
u32 strlen(const unsigned char *);

extern const char *D_800849A8;
extern const char *D_800849AC[0x13];
extern const char *D_800849F8;
extern const char *D_800849FC;
extern u8 *(*D_80084A58)(void);
extern const char D_8008C818[];
extern const char D_8008C824[];
extern const char D_8008C8E8[];
extern const char D_8008C8F0[];
extern const char D_8008C8F8[];
extern const char D_8008C900[];
extern u8 D_800B4100[];
extern unsigned char D_800B4160[];
#define SCANNER D_800B4100
#define TOK D_800B4160

void func_80047A10(void) {
    Node *list;
    s32 type;
    u32 i;
    u8 isPressed;
    u8 hasDelay;
    u8 flag;
    u8 sel;
    u8 foc;
    s32 val;
    s32 a;
    s32 b;
    u8 *p;
    Obj *obj;
    Item *item;
    Node *cur;

    list = NULL;
    func_80046410(D_800849F8);
    while (1) {
        while (list != NULL) {
            func_8001BF18(&list, list->val);
        }
        func_800461FC(SCANNER, TOK);
        if (func_8007A820(TOK, D_800849FC) == 0) {
            break;
        }
        for (i = 0; i < 0x13; i++) {
            if (func_8007A820(TOK, D_800849AC[i]) == 0) {
                break;
            }
        }
        if (i != 0x13) {
            flag = 1;
            func_800461FC(SCANNER, TOK);
            if (func_8007A820(TOK, D_8008C8E8) == 0) {
                isPressed = 1;
            } else if (func_8007A820(TOK, D_8008C8F0) == 0) {
                isPressed = 0;
                func_800461FC(SCANNER, TOK);
                if (func_8007A820(TOK, D_8008C8F8) == 0) {
                    hasDelay = 1;
                } else if (func_8007A820(TOK, D_8008C900) == 0) {
                    hasDelay = 0;
                }
            }
            p = func_800457F4(i, 0, isPressed, hasDelay);
            func_8001BF94(&list, p + 4);
        } else if (func_8007A820(TOK, D_800849A8) == 0) {
            char buf[0x20];
            func_800461FC(SCANNER, TOK);
            strlen(TOK);
            strcpy(buf, TOK);
            p = D_80084A58();
            func_80047EDC(buf, 0x12, p);
            func_8001BF94(&list, p + 4);
        } else {
            const unsigned char *tok;
            sel = 0;
            foc = 0;
            obj = func_80046468(TOK, &type);
            func_800461FC(SCANNER, TOK);
            tok = TOK;
            flag = 1;
            if (TOK[0] == '!') {
                flag = 0;
                tok = TOK + 1;
            }
            if (func_8007A820(tok, D_8008C818) == 0) {
                sel = 1;
            } else if (func_8007A820(tok, D_8008C824) == 0) {
                foc = 1;
            }
            switch (type) {
            case 0x10:
                if (obj->head != NULL) {
                    Obj *o = obj;
                    item = o->head;
                    do {
                        if (sel) {
                            func_8001BF94(&list, &item->m30);
                        }
                        if (foc) {
                            func_8001BF94(&list, &item->m34);
                        }
                        item = item->next;
                    } while (item != o->head);
                }
                break;
            case 0xF:
                if (sel) {
                    func_8001BF94(&list, &obj->m30);
                }
                if (foc) {
                    func_8001BF94(&list, &obj->m34);
                }
                break;
            }
        }
        func_800461FC(SCANNER, TOK);
        func_8007A820(TOK, D_800849F8);
        while (1) {
            func_800461FC(SCANNER, TOK);
            if (func_8007A820(TOK, D_800849FC) == 0) {
                break;
            }
            a = func_800465F8(TOK, 0);
            b = func_80047610(0);
            val = func_80041B70(a, b, func_80047610(0), flag);
            for (cur = list; cur != NULL; cur = cur->next) {
                func_8001BF94(cur->val, (void *)val);
            }
        }
    }
}
