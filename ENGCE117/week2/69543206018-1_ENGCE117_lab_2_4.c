#include <stdio.h>

struct Student {
    char name[21];
    int score;
};

int main(void) {
    struct Student s;
    scanf("%20s %d", s.name, &s.score);
    printf("Name = %s\n", s.name);
    printf("Score = %d\n", s.score);
    if (s.score >= 50) {
        printf("Status = PASS\n");
    } else {
        printf("Status = FAIL\n");
    }
    return 0;
}
