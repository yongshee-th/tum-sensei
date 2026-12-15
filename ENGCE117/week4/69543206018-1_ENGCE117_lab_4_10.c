#include <stdio.h>
#include <string.h>

typedef struct {
    char name[21];
    int count;
    int total;
} Entry;

typedef struct {
    int records;
    int total;
} Summary;

// อ่านข้อมูลหนึ่งชุด (ชื่อ คะแนน) แล้วรวมเป็นกลุ่มตามชื่อ คืนจำนวนรายการกับคะแนนรวมของชุดนั้น
Summary ReadSet(Entry *groups, int *unique) {
    Summary s = {0, 0};
    int n, i, k;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        char name[21];
        int score;
        scanf("%20s %d", name, &score);
        int found = -1;
        for (k = 0; k < *unique; k++) {
            if (strcmp(groups[k].name, name) == 0) {
                found = k;
            }
        }
        if (found == -1) {                     // ชื่อใหม่ สร้างกลุ่มใหม่
            found = *unique;
            strcpy(groups[found].name, name);
            groups[found].count = 0;
            groups[found].total = 0;
            (*unique)++;
        }
        Entry *g = &groups[found];
        g->count++;
        g->total += score;
        s.records++;
        s.total += score;
    }
    return s;
}

// คืน 1 ถ้า a ต้องมาก่อน b คือคะแนนรวมมากกว่ามาก่อน ถ้าเท่ากันดูชื่อที่น้อยกว่าตาม strcmp
int Before(const Entry *a, const Entry *b) {
    if (a->total != b->total) {
        return a->total > b->total;
    }
    return strcmp(a->name, b->name) < 0;
}

int main(void) {
    Entry groups[20];
    int unique = 0, i, j;
    Summary s1 = ReadSet(groups, &unique);
    Summary s2 = ReadSet(groups, &unique);
    int records = s1.records + s2.records;
    int total = s1.total + s2.total;
    printf("Records = %d\nUnique = %d\nTotal = %d\n", records, unique, total);
    if (records == 0) {
        printf("EMPTY\n");
        return 0;
    }
    for (i = 1; i < unique; i++) {
        Entry key = groups[i];
        j = i - 1;
        while (j >= 0 && Before(&key, &groups[j])) {
            groups[j + 1] = groups[j];
            j--;
        }
        groups[j + 1] = key;
    }
    printf("Summary:\n");
    for (i = 0; i < unique; i++) {
        printf("%s %d %d %.2f\n", groups[i].name, groups[i].count, groups[i].total,
               (double)groups[i].total / groups[i].count);
    }
    printf("Top = %s\n", groups[0].name);
    return 0;
}
