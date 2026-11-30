#include <stdio.h>

struct Product {
    char name[30];
    float price;
    int quantity;
};

int main() {
    struct Product products[3] = {
        {"Non", 5000.0, 20},
        {"Sut", 12000.0, 15},
        {"Shakar", 14500.5, 30}
    };

    for (int i = 0; i < 3; i++) {
        printf("%d-mahsulot:\n", i + 1);
        printf("  Nomi: %s\n", products[i].name);
        printf("  Narxi: %.2f\n", products[i].price);
        printf("  Soni: %d\n", products[i].quantity);
    }

    return 0;
}