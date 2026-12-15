#include <stdio.h>

typedef struct {
    int id;
    char name[21];
    int age;
    int score;
} Student;

// คืนที่อยู่ของนักเรียนที่ id ตรงกัน ถ้าไม่เจอคืน NULL
Student *FindById(Student *team, int n, int id) {
    int i;
    for (i = 0; i < n; i++) {
        if (team[i].id == id) {
            return &team[i];
        }
    }
    return NULL;
}

// คืน 1 ถ้า a ต้องมาก่อน b คือคะแนนสูงกว่ามาก่อน ถ้าเท่ากันอายุน้อยกว่ามาก่อน
int Before(const Student *a, const Student *b) {
    if (a->score != b->score) {
        return a->score > b->score;
    }
    return a->age < b->age;
}

int main(void) {
    Student team[20];
    int n, q, i, j, sum = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d %20s %d %d", &team[i].id, team[i].name, &team[i].age, &team[i].score);
    }
    scanf("%d", &q);
    for (i = 0; i < q; i++) {
        int id, newScore;
        scanf("%d %d", &id, &newScore);
        Student *s = FindById(team, n, id);
        if (s == NULL) {
            printf("NOT FOUND %d\n", id);
        } else {
            s->score = newScore;
            printf("UPDATED %d\n", id);
        }
    }
    // insertion sort ย้ายทั้ง struct เพื่อไม่ให้ชื่อกับคะแนนหลุดคู่ และถ้าเสมอจะไม่ย้าย ลำดับเดิมจึงคงอยู่
    for (i = 1; i < n; i++) {
        Student key = team[i];
        j = i - 1;
        while (j >= 0 && Before(&key, &team[j])) {
            team[j + 1] = team[j];
            j--;
        }
        team[j + 1] = key;
    }
    printf("Ranking:\n");
    for (i = 0; i < n; i++) {
        printf("%d %s %d %d\n", team[i].id, team[i].name, team[i].age, team[i].score);
        sum += team[i].score;
    }
    printf("Average = %.2f\n", (double)sum / n);
    return 0;
}
