#include <stdio.h>
void ReplaceFirst(char *text, char ch) {
    text[0] = ch;                    // writes into the caller's array
}
int main(void) {
    char text[21], ch;
    scanf("%20s %c", text, &ch);
    printf("Before = %s\n", text);
    ReplaceFirst(text, ch);
    printf("After = %s\n", text);
    return 0;
}
