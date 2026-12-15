#include <stdio.h>

int main(void) {
    int stock, price, n, i, command, x;
    int sold = 0, revenue = 0, rejected = 0;
    int ok;
    scanf("%d %d %d", &stock, &price, &n);
    for (i = 0; i < n; i++) {
        scanf("%d %d", &command, &x);
        ok = 0;
        if (x > 0) {
            switch (command) {
                case 1:
                    stock = stock + x;
                    ok = 1;
                    break;
                case 2:
                    if (stock >= x) {
                        stock = stock - x;
                        sold = sold + x;
                        revenue = revenue + x * price;
                        ok = 1;
                    }
                    break;
                case 3:
                    price = x;
                    ok = 1;
                    break;
                default:
                    break;
            }
        }
        if (ok) {
            printf("OK\n");
        } else {
            printf("REJECT\n");
            rejected++;
        }
    }
    printf("Stock = %d\n", stock);
    printf("Price = %d\n", price);
    printf("Sold = %d\n", sold);
    printf("Revenue = %d\n", revenue);
    printf("Rejected = %d\n", rejected);
    return 0;
}
