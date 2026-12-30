#include <stdio.h>

float calculateTotal(float price, int quantity) {
    float total = price * quantity;
    return total;
}

int main() {
    float price = 12.75;
    int quantity = 3;

    printf("Product price: %.2f\n", price);
    printf("Quantity: %d\n", quantity);

    float total = calculateTotal(price, quantity);

    printf("Total price: %.2f\n", total);

    return 0;
}
