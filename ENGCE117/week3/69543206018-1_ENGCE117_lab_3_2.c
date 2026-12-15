#include <stdio.h>
int main(void) {
    int x, y, z, index, delta;
    scanf("%d %d %d %d %d", &x, &y, &z, &index, &delta);
    int *refs[3] = {&x, &y, &z};     // อาร์เรย์ของ pointer 3 ตัว
    *refs[index] += delta;           // แก้เฉพาะตัวแปรที่ refs[index] ชี้อยู่
    printf("Values = %d %d %d\n", x, y, z);
    return 0;
}
