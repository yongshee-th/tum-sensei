#include <stdio.h>

int main(void) {
    int operation, a, b;
    scanf("%d %d %d", &operation, &a, &b);
    switch (operation) {
        case 1:
            printf("Result = %d\n", a + b);
            break;
        case 2:
            printf("Result = %d\n", a - b);
            break;
        case 3:
            printf("Result = %d\n", a * b);
            break;
        default:
            printf("Invalid\n");
            break;
    }
    return 0;
}
