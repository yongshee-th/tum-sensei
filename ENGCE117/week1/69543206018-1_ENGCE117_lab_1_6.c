#include <stdio.h>

int main(void) {
    int n, i, value;
    int valid = 0, sum = 0, max = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        if (value < 0 || value > 100) {
            continue;
        }
        valid++;
        sum = sum + value;
        if (value > max) {
            max = value;
        }
    }
    printf("Valid = %d\n", valid);
    printf("Sum = %d\n", sum);
    printf("Max = %d\n", max);
    return 0;
}
