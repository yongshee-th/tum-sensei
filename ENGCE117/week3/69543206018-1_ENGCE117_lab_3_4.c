#include <stdio.h>
int add(int a, int b) { return a + b; }
int operation(int a, int b, int (*fn)(int, int)) { return fn(a, b); }
int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    int result = operation(a, b, add);   // ส่งชื่อฟังก์ชันไป ไม่ต้องใส่วงเล็บเพราะยังไม่ได้เรียก
    printf("Result = %d\n", result);
    return 0;
}
