#include <stdio.h>

struct University {
    char name[50];
    char city[30];
};

struct Student {
    char name[30];
    int age;
    struct University university;
};

int main() {
    struct Student s1 = {
        .name = "Toxir",
        .age = 19,
        .university = {
            .name = "TATU",
            .city = "Toshkent"
        }
    };

    printf("Talaba ismi: %s\n", s1.name);
    printf("Yoshi: %d\n", s1.age);
    printf("Universitet: %s\n", s1.university.name);
    printf("Shahar: %s\n", s1.university.city);

    return 0;
}