#include <stdio.h>

void swapValues(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("Before = %d %d\n", a, b);
    swapValues(&a, &b);
    printf("After = %d %d\n", a, b);
    return 0;
}
