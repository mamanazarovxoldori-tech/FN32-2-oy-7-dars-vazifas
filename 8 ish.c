#include <stdio.h>

struct Employee {
    char name[30];
    int age;
    float salary;
};

void printEmployee(struct Employee e) {
    printf("Ism: %s\n", e.name);
    printf("Yosh: %d\n", e.age);
    printf("Oylik: %.2f\n", e.salary);
}

int main() {
    struct Employee emp1 = {
        .name = "Aziz",
        .age = 28,
        .salary = 4500000.0
    };

    printEmployee(emp1);

    return 0;
}