#include <stdio.h>

struct Student {
    char name[20];
    int grades[5];
};

int main() {
    struct Student s1;

    printf("O'quvchi ismini kiriting: ");
    scanf("%19s", s1.name);

    for (int i = 0; i < 5; i++) {
        printf("%d-fandan bahoni kiriting: ", i + 1);
        scanf("%d", &s1.grades[i]);
    }

    printf("\nIsm: %s\n", s1.name);
    for (int i = 0; i < 5; i++) {
        printf("%d-fan bahosi: %d\n", i + 1, s1.grades[i]);
    }

    return 0;
}