#include <stdio.h>

int main(void) {
    int units, bill;
    scanf("%d", &units);
    if (units <= 10) {
        bill = units * 5;
    } else if (units <= 20) {
        bill = 50 + (units - 10) * 8;
    } else {
        bill = 130 + (units - 20) * 12;
    }
    printf("Bill = %d\n", bill);
    return 0;
}
