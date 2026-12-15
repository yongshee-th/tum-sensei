#include <stdio.h>
int main(void) {
    int value, newValue;
    scanf("%d %d", &value, &newValue);
    int *p = &value;                 // p -> value
    int **pp = &p;                   // pp -> p
    **pp = newValue;                 // follow two arrows, write into value
    printf("Value = %d\nSingle = %d\nDouble = %d\n", value, *p, **pp);
    return 0;
}
