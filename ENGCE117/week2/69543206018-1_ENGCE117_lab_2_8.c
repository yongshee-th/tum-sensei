#include <stdio.h>

struct Student {
    int id;
    int score1;
    int score2;
    int score3;
};

int totalScore(struct Student s) {
    return s.score1 + s.score2 + s.score3;
}

int main(void) {
    struct Student list[20];
    struct Student temp;
    int n, i, j;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d %d %d %d", &list[i].id, &list[i].score1, &list[i].score2, &list[i].score3);
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            int a = totalScore(list[j]);
            int b = totalScore(list[j + 1]);
            if (a < b || (a == b && list[j].id > list[j + 1].id)) {
                temp = list[j];
                list[j] = list[j + 1];
                list[j + 1] = temp;
            }
        }
    }
    for (i = 0; i < n; i++) {
        printf("%d %d %d\n", i + 1, list[i].id, totalScore(list[i]));
    }
    return 0;
}
