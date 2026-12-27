#include "common_local_source_940597839329.h"

typedef struct Node {
    s32 pad;
    struct Node *next;
} Node;
/* Appends node to the end of the list at head, or makes it the head if the list is empty. */ void appendNodeToList(Node **head, Node *node) {
    Node *tail;
    if (*head == NULL) {
        *head = node;
    } else {
        for (tail = *head; tail->next != NULL; tail = tail->next) {
        }
        tail->next = node;
    }
}
