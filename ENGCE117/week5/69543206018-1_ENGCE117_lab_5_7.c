#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

int Append(Node **head, int value) {
    Node *node = malloc(sizeof *node);
    if (node == NULL) {
        return 0;
    }
    node->value = value;
    node->next = NULL;

    Node **link = head;
    while (*link != NULL) {
        link = &(*link)->next;
    }
    *link = node;
    return 1;
}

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

// ลบเฉพาะโหนดแรกที่ค่าเท่ากับ target คืน 1 ถ้าลบได้ 0 ถ้าไม่พบ
int DeleteFirst(Node **head, int target) {
    Node **link = head;
    while (*link != NULL) {
        if ((*link)->value == target) {
            Node *old = *link;
            *link = old->next;  // เชื่อมข้ามโหนดที่จะลบก่อน free
            free(old);
            return 1;
        }
        link = &(*link)->next;
    }
    return 0;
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

    int target;
    scanf("%d", &target);

    int deleted = DeleteFirst(&head, target);
    printf("Deleted = %d\n", deleted);
    Print(head);
    Clear(&head);
    return 0;
}
