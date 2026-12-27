#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct Node {
    s32 pad;
    struct Node *next;
} Node;
void func_8005F46C(Node **head, Node *node) {
    Node *cur;
    if (*head == NULL) {
        *head = node;
    } else {
        for (cur = *head; cur->next != NULL; cur = cur->next) {
        }
        cur->next = node;
    }
}
