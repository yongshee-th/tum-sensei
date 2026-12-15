#include <stdio.h>

int main(void) {
    int price, quantity, paid;
    scanf("%d %d %d", &price, &quantity, &paid);
    int total = price * quantity;
    int change = paid - total;
    printf("Total = %d\n", total);
    printf("Change = %d\n", change);
    return 0;
}
