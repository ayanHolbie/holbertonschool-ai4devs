#include <stdio.h>

int calculateTotal(int price, int quantity) {
    int total = price * quantity;
    return total;
}

int main() {
    int price = 12.75;
    int quantity = 3;

    printf("Product price: %d\n", price);
    printf("Quantity: %d\n", quantity);

    int total = calculateTotal(price, quantity);

    printf("Total price: %d\n", total);

    return 0;
}
