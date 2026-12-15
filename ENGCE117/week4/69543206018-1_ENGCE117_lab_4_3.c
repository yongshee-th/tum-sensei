#include <stdio.h>
#include <string.h>
typedef struct { char name[21]; int age; } Student;
Student MakeStudent(const char *name, int age) {
    Student s;
    strcpy(s.name, name);
    s.age = age;
    return s;                        // returns a copy of the whole struct
}
int main(void) {
    char name[21];
    int age;
    scanf("%20s %d", name, &age);
    Student s = MakeStudent(name, age);
    printf("Name = %s\nAge = %d\n", s.name, s.age);
    return 0;
}
