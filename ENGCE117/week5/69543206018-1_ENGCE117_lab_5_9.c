#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node {
    char name[21];
    int age;
    struct Node *next;
} Node;

// แทรกตามอายุ (น้อยไปมาก) วางหลังทุกคนที่อายุเท่ากันเพื่อคงลำดับที่รับเข้า
int InsertSorted(Node **head, const char *name, int age) {
    Node *node = malloc(sizeof *node);
    if (node == NULL) {
        return 0;
    }
    strcpy(node->name, name);
    node->age = age;

    Node **link = head;
    while (*link != NULL && (*link)->age <= age) {
        link = &(*link)->next;
    }
    node->next = *link;
    *link = node;
    return 1;
}

// ถอนชื่อที่ตรงทุกตัวอักษร (strcmp) คืน 1 ถ้าพบ 0 ถ้าไม่พบ
int RemoveByName(Node **head, const char *name) {
    Node **link = head;
    while (*link != NULL) {
        if (strcmp((*link)->name, name) == 0) {
            Node *old = *link;
            *link = old->next;
            free(old);
            return 1;
        }
        link = &(*link)->next;
    }
    return 0;
}

void Clear(Node **head) {
    while (*head != NULL) {
        Node *old = *head;
        *head = old->next;
        free(old);
    }
}

int main(void) {
    Node *head = NULL;
    int n;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        char name[21];
        int age;
        scanf("%20s %d", name, &age);
        if (!InsertSorted(&head, name, age)) {
            Clear(&head);
            return 1;
        }
    }

    int q;
    scanf("%d", &q);
    for (int i = 0; i < q; i++) {
        char name[21];
        scanf("%20s", name);
        if (RemoveByName(&head, name)) {
            printf("REMOVED %s\n", name);
        } else {
            printf("NOT FOUND %s\n", name);
        }
    }

    printf("Members:\n");
    if (head == NULL) {
        printf("EMPTY\n");
    }
    int count = 0;
    for (const Node *cur = head; cur != NULL; cur = cur->next) {
        printf("%s %d\n", cur->name, cur->age);
        count++;
    }
    printf("Count = %d\n", count);

    Clear(&head);
    return 0;
}
