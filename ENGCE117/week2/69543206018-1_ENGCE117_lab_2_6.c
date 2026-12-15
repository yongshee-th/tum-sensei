#include <stdio.h>

int main(void) {
    char text[82];
    int i = 0;
    int vowels = 0, digits = 0, spaces = 0;
    char c;
    fgets(text, sizeof(text), stdin);
    while (text[i] != '\0') {
        c = text[i];
        if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' ||
            c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vowels++;
        } else if (c >= '0' && c <= '9') {
            digits++;
        } else if (c == ' ') {
            spaces++;
        }
        i++;
    }
    printf("Vowels = %d\n", vowels);
    printf("Digits = %d\n", digits);
    printf("Spaces = %d\n", spaces);
    return 0;
}
