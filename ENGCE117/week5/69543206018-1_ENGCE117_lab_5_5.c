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

    // ค้นหาแบบอ่านอย่างเดียว ไม่แก้หัวหรือสายเชื่อม
    int first = -1;
    int matches = 0;
    int index = 0;
    for (const Node *cur = head; cur != NULL; cur = cur->next, index++) {
        if (cur->value == target) {
            if (first == -1) {
                first = index;
            }
            matches++;
        }
    }

    printf("First = %d\n", first);
    printf("Matches = %d\n", matches);
    Print(head);
    Clear(&head);
    return 0;
}
