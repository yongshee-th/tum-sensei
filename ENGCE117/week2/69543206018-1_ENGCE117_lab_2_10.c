#include <stdio.h>

struct Student {
    int id;
    int mid;
    int final;
};

int totalScore(struct Student s) {
    return s.mid + s.final;
}

int main(void) {
    FILE *fp;
    struct Student s;
    struct Student input;
    int n, i, readCount;
    int students = 0, passed = 0, total = 0;
    int bestTotal = -1, bestId = 0, score;

    scanf("%d", &n);

    fp = fopen("engce117_lab2_10.txt", "w");
    if (fp == NULL) {
        return 1;
    }
    for (i = 0; i < n; i++) {
        scanf("%d %d %d", &input.id, &input.mid, &input.final);
        fprintf(fp, "%d %d %d\n", input.id, input.mid, input.final);
    }
    fclose(fp);

    fp = fopen("engce117_lab2_10.txt", "r");
    if (fp == NULL) {
        return 1;
    }
    readCount = fscanf(fp, "%d %d %d", &s.id, &s.mid, &s.final);
    while (readCount == 3) {
        score = totalScore(s);
        students++;
        total = total + score;
        if (score >= 50) {
            passed++;
        }
        if (score > bestTotal) {
            bestTotal = score;
            bestId = s.id;
        }
        readCount = fscanf(fp, "%d %d %d", &s.id, &s.mid, &s.final);
    }
    fclose(fp);

    printf("Students = %d\n", students);
    printf("Passed = %d\n", passed);
    printf("Total = %d\n", total);
    printf("Best = %d\n", bestId);
    return 0;
}
