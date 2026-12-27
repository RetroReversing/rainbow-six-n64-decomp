#include "common_local_source_940597838927.h"

typedef struct Node {
    u32 pad0;
    struct Node *next;
} Node;

typedef struct {
    u8 pad0[0x24];
    Node *head;
} Obj;

void func_8001BF94(Node **);

void func_80043A50(Obj *arg0) {
    if (arg0->head == NULL) {
        func_8001BF94(&arg0->head);
    } else {
        Node *old_head = arg0->head;
        Node *new_node;
        Node *tail;
        func_8001BF94(&arg0->head);
        new_node = arg0->head;
        tail = new_node;
        while (tail->next != NULL) {
            tail = tail->next;
        }
        tail->next = new_node;
        new_node->next = NULL;
        arg0->head = old_head;
    }
}
