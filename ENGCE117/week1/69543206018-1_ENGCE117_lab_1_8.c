#include <stdio.h>

int main(void) {
    int days, d, n, i, price, quantity;
    int gross, net, total = 0;
    int best = -1, bestDay = 1;
    scanf("%d", &days);
    for (d = 1; d <= days; d++) {
        gross = 0;
        scanf("%d", &n);
        for (i = 0; i < n; i++) {
            scanf("%d %d", &price, &quantity);
            gross = gross + price * quantity;
        }
        net = gross;
        if (gross >= 1000) {
            net = gross - 100;
        }
        printf("Day %d = %d\n", d, net);
        total = total + net;
        if (net > best) {
            best = net;
            bestDay = d;
        }
    }
    printf("Total = %d\n", total);
    printf("Best day = %d\n", bestDay);
    return 0;
}
