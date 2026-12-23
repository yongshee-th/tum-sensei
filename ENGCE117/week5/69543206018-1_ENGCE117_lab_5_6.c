#include <stdio.h>
#include <stdlib.h>

// โหนดของ Singly Linked List
typedef struct Node {
    int value;
    struct Node *next;
} Node;

// แทรกโหนดใหม่ที่ตำแหน่ง pos (นับจาก 0) ในลิสต์ที่มี count โหนด
// คืนค่า 1 ถ้าแทรกสำเร็จ, 0 ถ้า pos ไม่อยู่ในช่วง 0..count หรือจองหน่วยความจำไม่ได้
int insert_at(Node **head, int count, int pos, int value) {
    if (pos < 0 || pos > count) {
        return 0;
    }

    Node *node = malloc(sizeof(Node));
    if (node == NULL) {
        return 0;
    }
    node->value = value;

    // link ชี้ไปยังช่องที่เก็บ pointer ของโหนดตำแหน่ง pos
    Node **link = head;
    for (int i = 0; i < pos; i++) {
        link = &(*link)->next;
    }

    node->next = *link;  // เชื่อมโหนดใหม่กับส่วนที่เหลือก่อน
    *link = node;        // แล้วค่อยให้ช่องเดิมชี้โหนดใหม่
    return 1;
}

int main(void) {
    int n;
    scanf("%d", &n);

    // สร้างลิสต์เริ่มต้นด้วยการแทรกต่อท้ายทีละค่า
    Node *head = NULL;
    for (int i = 0; i < n; i++) {
        int v;
        scanf("%d", &v);
        insert_at(&head, i, i, v);
    }

    int pos, value;
    scanf("%d", &pos);
    scanf("%d", &value);

    if (insert_at(&head, n, pos, value)) {
        printf("INSERTED\n");
    } else {
        printf("INVALID\n");
    }

    // พิมพ์ลิสต์ปัจจุบัน
    printf("List = ");
    for (Node *cur = head; cur != NULL; cur = cur->next) {
        printf("%d -> ", cur->value);
    }
    printf("NULL\n");

    // คืนหน่วยความจำทุกโหนดก่อนจบโปรแกรม
    Node *cur = head;
    while (cur != NULL) {
        Node *next = cur->next;
        free(cur);
        cur = next;
    }

    return 0;
}
