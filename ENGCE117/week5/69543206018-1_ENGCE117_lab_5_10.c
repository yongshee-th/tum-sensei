#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    int id;
    struct Node *next;
} Node;

// ADD: ต่อท้ายผ่าน tail โดยไม่เดินหาท้ายลิสต์
int Add(Node **head, Node **tail, int id) {
    Node *node = malloc(sizeof *node);
    if (node == NULL) {
        return 0;
    }
    node->id = id;
    node->next = NULL;

    if (*tail != NULL) {
        (*tail)->next = node;
    } else {
        *head = node;  // คิวว่าง ต้องตั้งทั้ง head และ tail
    }
    *tail = node;
    return 1;
}

// NEXT: เอางานหัวคิวออก คืน 1 ถ้ามีงาน 0 ถ้าคิวว่าง
int Next(Node **head, Node **tail, int *id) {
    if (*head == NULL) {
        return 0;
    }
    Node *old = *head;
    *id = old->id;
    *head = old->next;
    if (*head == NULL) {
        *tail = NULL;  // คิวว่างแล้ว tail ต้องเป็น NULL ด้วย
    }
    free(old);
    return 1;
}

// CANCEL: ลบงานที่ id ตรงตัวแรกจากหัว คืน 1 ถ้าพบ 0 ถ้าไม่พบ
int Cancel(Node **head, Node **tail, int id) {
    Node *prev = NULL;
    Node *cur = *head;
    while (cur != NULL && cur->id != id) {
        prev = cur;
        cur = cur->next;
    }
    if (cur == NULL) {
        return 0;
    }

    if (prev != NULL) {
        prev->next = cur->next;
    } else {
        *head = cur->next;
    }
    if (cur == *tail) {
        *tail = prev;  // ถ้าลบตัวท้าย tail ต้องถอยมาที่ตัวก่อนหน้า
    }
    free(cur);
    return 1;
}

int main(void) {
    Node *head = NULL;
    Node *tail = NULL;
    int pending = 0;

    int q;
    scanf("%d", &q);
    for (int i = 0; i < q; i++) {
        char cmd[16];
        scanf("%15s", cmd);

        if (strcmp(cmd, "ADD") == 0) {
            int id;
            scanf("%d", &id);
            if (Add(&head, &tail, id)) {
                pending++;
                printf("ADDED %d\n", id);
            }
        } else if (strcmp(cmd, "NEXT") == 0) {
            int id;
            if (Next(&head, &tail, &id)) {
                pending--;
                printf("DONE %d\n", id);
            } else {
                printf("EMPTY\n");
            }
        } else if (strcmp(cmd, "CANCEL") == 0) {
            int id;
            scanf("%d", &id);
            if (Cancel(&head, &tail, id)) {
                pending--;
                printf("CANCELLED %d\n", id);
            } else {
                printf("NOT FOUND %d\n", id);
            }
        }
    }

    printf("Remaining = ");
    for (const Node *cur = head; cur != NULL; cur = cur->next) {
        printf("%d -> ", cur->id);
    }
    printf("NULL\n");
    printf("Pending = %d\n", pending);

    while (head != NULL) {
        Node *old = head;
        head = old->next;
        free(old);
    }
    return 0;
}
