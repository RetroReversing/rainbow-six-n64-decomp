#include "common_local_source_940597839329.h"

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
