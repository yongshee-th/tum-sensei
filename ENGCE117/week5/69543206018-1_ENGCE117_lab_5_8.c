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

// ลบทุกโหนดที่ค่าน้อยกว่า threshold คืนจำนวนที่ลบ
int RemoveBelow(Node **head, int threshold) {
    int removed = 0;
    Node **link = head;
    while (*link != NULL) {
        if ((*link)->value < threshold) {
            Node *old = *link;
            *link = old->next;  // ไม่เลื่อน link เพราะโหนดใหม่เข้ามาแทนที่
            free(old);
            removed++;
        } else {
            link = &(*link)->next;
        }
    }
    return removed;
}

// กลับทิศทางของสายเชื่อม (three-pointer reverse)
void Reverse(Node **head) {
    Node *prev = NULL;
    Node *current = *head;
    while (current != NULL) {
        Node *next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    *head = prev;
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

    int threshold;
    scanf("%d", &threshold);

    int removed = RemoveBelow(&head, threshold);
    Reverse(&head);

    int count = 0;
    int sum = 0;
    for (const Node *cur = head; cur != NULL; cur = cur->next) {
        count++;
        sum += cur->value;
    }

    printf("Removed = %d\n", removed);
    Print(head);
    printf("Count = %d\n", count);
    printf("Sum = %d\n", sum);
    Clear(&head);
    return 0;
}
