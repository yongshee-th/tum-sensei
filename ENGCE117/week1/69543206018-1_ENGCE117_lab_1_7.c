#include <stdio.h>

int main(void) {
    int value;
    int valid = 0, invalid = 0, sum = 0;
    do {
        scanf("%d", &value);
        if (value != -1) {
            if (value >= 0 && value <= 100) {
                valid++;
                sum = sum + value;
            } else {
                invalid++;
            }
        }
    } while (value != -1);
    printf("Valid = %d\n", valid);
    printf("Invalid = %d\n", invalid);
    printf("Sum = %d\n", sum);
    return 0;
}
