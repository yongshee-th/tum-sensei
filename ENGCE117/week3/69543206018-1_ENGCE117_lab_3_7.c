#include <stdio.h>
int main(void) {
    int a[5][3];
    int (*p)[3] = a;                 // p ชี้ไปทั้งแถวที่มี int 3 ตัว (p+1 ข้ามไปแถวถัดไป)
    int rows, i, j, r, c, value;
    scanf("%d", &rows);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &p[i][j]);
        }
    }
    scanf("%d %d %d", &r, &c, &value);
    p[r][c] = value;                 // แทนที่ค่าในช่องนั้น ไม่ใช่บวกเพิ่ม
    for (i = 0; i < rows; i++) {
        int sum = 0;                 // เริ่มรวมใหม่ทุกแถว
        for (j = 0; j < 3; j++) {
            sum += p[i][j];
        }
        printf("Row %d = %d\n", i, sum);
    }
    return 0;
}
