#include <stdio.h>
int main(void) {
    int x, y, z, index, delta;
    scanf("%d %d %d %d %d", &x, &y, &z, &index, &delta);
    int *refs[3] = {&x, &y, &z};     // array of three pointers
    *refs[index] += delta;           // only the variable refs[index] points to changes
    printf("Values = %d %d %d\n", x, y, z);
    return 0;
}
