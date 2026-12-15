#include <stdio.h>
typedef struct { char code[21]; int stock; } Product;
void AddStock(Product *p, int added) {
    p->stock = p->stock + added;     // ลูกศร -> แก้ struct ของ main โดยตรง
}
int main(void) {
    Product p;
    int added;
    scanf("%20s %d %d", p.code, &p.stock, &added);
    printf("Code = %s\nBefore = %d\n", p.code, p.stock);
    AddStock(&p, added);
    printf("After = %d\n", p.stock);
    return 0;
}
