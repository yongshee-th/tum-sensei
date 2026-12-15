#include <stdio.h>
int main(void) {
    int value, newValue;
    scanf("%d %d", &value, &newValue);
    int *p = &value;                 // p ชี้ value
    int **pp = &p;                   // pp ชี้ p
    **pp = newValue;                 // ตามลูกศรสองชั้นแล้วเขียนลง value
    printf("Value = %d\nSingle = %d\nDouble = %d\n", value, *p, **pp);
    return 0;
}
