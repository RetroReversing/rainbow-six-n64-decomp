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

s32 nodeListRemove(Node **, void *);
s32 nodeListPush(Node **, void *);
s32 func_80041B70(s32, s32, s32, u8);
u8 *func_800457F4(s32, s32, u8, u8);
s32 readToken(void *, unsigned char *);
void func_80046410(const char *);
Obj *func_80046468(unsigned char *, s32 *);
s32 func_800465F8(unsigned char *, s32);
s32 readParsedValue(s32);
void menuAddEntry(char *, s32, u8 *);
s32 strCompare(const unsigned char *, const char *);
char *strcpy(char *, const unsigned char *);
u32 strlen(const unsigned char *);

extern const char *D_800849A8;
extern const char *D_800849AC[0x13];
extern const char *kTokenOpenBrace;
extern const char *kTokenCloseBrace;
extern u8 *(*D_80084A58)(void);
extern const char D_8008C818[];
extern const char D_8008C824[];
extern const char D_8008C8E8[];
extern const char D_8008C8F0[];
extern const char D_8008C8F8[];
extern const char D_8008C900[];
extern u8 gConfigParser[];
extern unsigned char gTokenBuf[];
#define SCANNER gConfigParser
#define TOK gTokenBuf

/* Reads a state script token by token (SCANNER/TOK): keywords PRESSED/DOWN with DELAY/NODELAY, SELECTED/FOCUSED/DISABLED, and DATA/MUTE set the state of each following target, and the collected values are then applied to every listed entry. Inferred from the keywords and calls; not yet verified in play. */ void parseStateScript(void) {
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
    func_80046410(kTokenOpenBrace);
    while (1) {
        while (list != NULL) {
            nodeListRemove(&list, list->val);
        }
        readToken(SCANNER, TOK);
        if (strCompare(TOK, kTokenCloseBrace) == 0) {
            break;
        }
        for (i = 0; i < 0x13; i++) {
            if (strCompare(TOK, D_800849AC[i]) == 0) {
                break;
            }
        }
        if (i != 0x13) {
            flag = 1;
            readToken(SCANNER, TOK);
            if (strCompare(TOK, D_8008C8E8) == 0) {
                isPressed = 1;
            } else if (strCompare(TOK, D_8008C8F0) == 0) {
                isPressed = 0;
                readToken(SCANNER, TOK);
                if (strCompare(TOK, D_8008C8F8) == 0) {
                    hasDelay = 1;
                } else if (strCompare(TOK, D_8008C900) == 0) {
                    hasDelay = 0;
                }
            }
            p = func_800457F4(i, 0, isPressed, hasDelay);
            nodeListPush(&list, p + 4);
        } else if (strCompare(TOK, D_800849A8) == 0) {
            char buf[0x20];
            readToken(SCANNER, TOK);
            strlen(TOK);
            strcpy(buf, TOK);
            p = D_80084A58();
            menuAddEntry(buf, 0x12, p);
            nodeListPush(&list, p + 4);
        } else {
            const unsigned char *tok;
            sel = 0;
            foc = 0;
            obj = func_80046468(TOK, &type);
            readToken(SCANNER, TOK);
            tok = TOK;
            flag = 1;
            if (TOK[0] == '!') {
                flag = 0;
                tok = TOK + 1;
            }
            if (strCompare(tok, D_8008C818) == 0) {
                sel = 1;
            } else if (strCompare(tok, D_8008C824) == 0) {
                foc = 1;
            }
            switch (type) {
            case 0x10:
                if (obj->head != NULL) {
                    Obj *o = obj;
                    item = o->head;
                    do {
                        if (sel) {
                            nodeListPush(&list, &item->m30);
                        }
                        if (foc) {
                            nodeListPush(&list, &item->m34);
                        }
                        item = item->next;
                    } while (item != o->head);
                }
                break;
            case 0xF:
                if (sel) {
                    nodeListPush(&list, &obj->m30);
                }
                if (foc) {
                    nodeListPush(&list, &obj->m34);
                }
                break;
            }
        }
        readToken(SCANNER, TOK);
        strCompare(TOK, kTokenOpenBrace);
        while (1) {
            readToken(SCANNER, TOK);
            if (strCompare(TOK, kTokenCloseBrace) == 0) {
                break;
            }
            a = func_800465F8(TOK, 0);
            b = readParsedValue(0);
            val = func_80041B70(a, b, readParsedValue(0), flag);
            for (cur = list; cur != NULL; cur = cur->next) {
                nodeListPush(cur->val, (void *)val);
            }
        }
    }
}
