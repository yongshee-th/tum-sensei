#include <stdio.h>
#include <string.h>
size_t TextLength(const char *text) {
    return strlen(text);             // นับตัวอักษรก่อนถึง '\0'
}
int main(void) {
    char text[41];
    scanf("%40s", text);
    printf("Text = %s\n", text);
    printf("Length = %zu\n", TextLength(text));
    printf("Capacity = %zu\n", sizeof text);   // ขนาดทั้งอาร์เรย์ รวมช่องของ '\0'
    return 0;
}
