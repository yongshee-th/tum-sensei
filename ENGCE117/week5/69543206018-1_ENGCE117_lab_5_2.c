#include <stdio.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

// แก้ไขเฉพาะค่าในโหนด ไม่แตะ next เพื่อรักษาสายเชื่อม
void SaveNode(Node *node, int value) {
    node->value = value;
}

int main(void) {
    Node one, two, three;
    int replacement;

    scanf("%d %d %d %d", &one.value, &two.value, &three.value, &replacement);

    one.next = &two;
    two.next = &three;
    three.next = NULL;

    Node *head = &one;
    SaveNode(head->next, replacement);  // แก้โหนดกลาง

    // เดินด้วย cursor โดยไม่เลื่อน head
    int count = 0;
    int sum = 0;
    printf("List = ");
    for (Node *cursor = head; cursor != NULL; cursor = cursor->next) {
        printf("%d -> ", cursor->value);
        sum += cursor->value;
        count++;
    }
    printf("NULL\n");
    printf("Count = %d\n", count);
    printf("Sum = %d\n", sum);
    return 0;
}
