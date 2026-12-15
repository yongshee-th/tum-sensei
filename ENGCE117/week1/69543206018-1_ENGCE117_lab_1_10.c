#include <stdio.h>

int main(void) {
    int low, high, candidate, divisor, isPrime;
    int count = 0, sum = 0;
    scanf("%d %d", &low, &high);
    for (candidate = low; candidate <= high; candidate++) {
        if (candidate < 2) {
            continue;
        }
        isPrime = 1;
        for (divisor = 2; divisor < candidate; divisor++) {
            if (candidate % divisor == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime == 1) {
            count++;
            sum = sum + candidate;
        }
    }
    printf("Count = %d\n", count);
    printf("Sum = %d\n", sum);
    return 0;
}
