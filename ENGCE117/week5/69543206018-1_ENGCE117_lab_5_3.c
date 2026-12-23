#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

// เพิ่มโหนดต่อท้ายลิสต์ คืน 1 ถ้าสำเร็จ 0 ถ้าจองหน่วยความจำไม่ได้
int Append(Node **head, int value) {
    Node *node = malloc(sizeof *node);
    if (node == NULL) {
        return 0;
    }
    node->value = value;
    node->next = NULL;

    // link วิ่งไปจนถึงช่อง next ที่เป็น NULL
    Node **link = head;
    while (*link != NULL) {
        link = &(*link)->next;
    }
    *link = node;
    return 1;
}

// คืนหน่วยความจำทุกโหนด
void Clear(Node **head) {
    while (*head != NULL) {
        Node *old = *head;
        *head = old->next;
        free(old);
    }
}

void Print(const Node *head) {
    printf("List = ");
    for (const Node *cur = head; cur != NULL; cur = cur->next) {
        printf("%d -> ", cur->value);
    }
    printf("NULL\n");
}

int main(void) {
    Node *head = NULL;
    int n;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int value;
        scanf("%d", &value);
        if (!Append(&head, value)) {
            Clear(&head);
            return 1;
        }
    }

    Print(head);
    Clear(&head);
    return 0;
}
