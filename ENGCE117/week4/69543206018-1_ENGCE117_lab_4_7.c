#include <stdio.h>
#include <string.h>

typedef struct { char name[21]; int age; } Student;

// คัดลอกคนอายุมากสุดไปที่ *out ถ้า count เป็น 0 คืน 0 โดยไม่อ่าน team
int TryOldest(const Student *team, int count, Student *out) {
    int best = 0, i;
    if (count == 0) {
        return 0;
    }
    for (i = 1; i < count; i++) {
        if (team[i].age > team[best].age) {   // ใช้ ">" เพื่อให้ถ้าอายุเท่ากันจะได้คนที่มาก่อน
            best = i;
        }
    }
    *out = team[best];
    return 1;
}

int main(void) {
    Student team[20];
    Student oldest;
    int n, i, total = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%20s %d", team[i].name, &team[i].age);
        total += team[i].age;
    }
    int ok = TryOldest(team, n, &oldest);
    if (ok == 0) {
        printf("NO DATA\n");
        return 0;
    }
    printf("Name = %s\nAge = %d\nTotal age = %d\n", oldest.name, oldest.age, total);
    return 0;
}
