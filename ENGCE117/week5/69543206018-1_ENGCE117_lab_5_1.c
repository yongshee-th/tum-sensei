#include <stdio.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

int main(void) {
    Node one, two, three;

    scanf("%d %d %d", &one.value, &two.value, &three.value);

    // เชื่อมโหนดเป็นสายเดียว one -> two -> three -> NULL
    one.next = &two;
    two.next = &three;
    three.next = NULL;

    // เดินตามสายเชื่อมจากหัวลิสต์
    Node *cur = &one;
    while (cur != NULL) {
        printf("%d -> ", cur->value);
        cur = cur->next;
    }
    printf("NULL\n");
    return 0;
}
