#include <stdio.h>
int main(void) {
    int value, delta;
    scanf("%d %d", &value, &delta);
    int *p = &value;                 // p holds the address of value
    printf("Before = %d\n", value);
    *p = *p + delta;                 // write through the pointer -> value changes too
    printf("After = %d\nPointer = %d\n", value, *p);
    return 0;
}
