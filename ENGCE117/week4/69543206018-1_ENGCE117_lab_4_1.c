#include <stdio.h>
#include <string.h>
size_t TextLength(const char *text) {
    return strlen(text);             // counts characters before '\0'
}
int main(void) {
    char text[41];
    scanf("%40s", text);
    printf("Text = %s\n", text);
    printf("Length = %zu\n", TextLength(text));
    printf("Capacity = %zu\n", sizeof text);   // whole array, including '\0' slot
    return 0;
}
