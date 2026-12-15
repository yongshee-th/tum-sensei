#include <stdio.h>

int main(void) {
    int a[3];
    int i;
    for (i = 0; i < 3; i++) {
        scanf("%d", &a[i]);
    }
    printf("Reverse = %d %d %d\n", a[2], a[1], a[0]);
    return 0;
}
