#include <stdio.h>

struct Product {
    int id;
    int price;
    int stock;
};

int findProduct(struct Product p[], int n, int id) {
    int i;
    for (i = 0; i < n; i++) {
        if (p[i].id == id) {
            return i;
        }
    }
    return -1;
}

int sellProduct(struct Product *p, int quantity) {
    if (p->stock < quantity) {
        return -1;
    }
    p->stock = p->stock - quantity;
    return p->price * quantity;
}

int main(void) {
    struct Product products[10];
    int n, m, i, index, quantity, amount;
    int revenue = 0;
    int orderId;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d %d %d", &products[i].id, &products[i].price, &products[i].stock);
    }
    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        scanf("%d %d", &orderId, &quantity);
        index = findProduct(products, n, orderId);
        if (index == -1) {
            printf("REJECT\n");
            continue;
        }
        amount = sellProduct(&products[index], quantity);
        if (amount == -1) {
            printf("REJECT\n");
        } else {
            printf("OK = %d\n", amount);
            revenue = revenue + amount;
        }
    }
    printf("Revenue = %d\n", revenue);
    for (i = 0; i < n; i++) {
        printf("Stock %d = %d\n", products[i].id, products[i].stock);
    }
    return 0;
}
