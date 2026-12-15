#include <stdio.h>
int main(void) {
    int value, delta;
    scanf("%d %d", &value, &delta);
    int *p = &value;                 // p เก็บที่อยู่ของ value
    printf("Before = %d\n", value);
    *p = *p + delta;                 // เขียนผ่าน pointer ค่าของ value เปลี่ยนตามไปด้วย
    printf("After = %d\nPointer = %d\n", value, *p);
    return 0;
}
