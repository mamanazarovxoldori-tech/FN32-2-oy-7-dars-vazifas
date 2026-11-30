   #include <stdio.h>

struct Car {
    char brand[20];
    int year;
    float price;
};

int main() {
    struct Car c1 = {
        .price = 2500000.50,
        .brand = "BWM",
        .year = 2026
    };

    printf("Brend: %s\n", c1.brand);
    printf("Yil: %d\n", c1.year);
    printf("Narxi: %.2f\n", c1.price);

    return 0;
}