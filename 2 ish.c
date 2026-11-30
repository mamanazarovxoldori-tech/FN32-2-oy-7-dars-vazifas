#include <stdio.h>
#include <string.h>

struct Phone {
    char brand[20];
    char model[20];
    float price;
};

int main() {
    struct Phone p1;

    strcpy(p1.brand, "Samsung");
    strcpy(p1.model, "Galaxy S23");
    p1.price = 799.99;

    printf("Brend: %s\n", p1.brand);
    printf("Model: %s\n", p1.model);
    printf("Narxi: %.2f\n", p1.price);

    return 0;
}