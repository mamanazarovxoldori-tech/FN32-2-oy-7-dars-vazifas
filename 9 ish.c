#include <stdio.h>

struct Rectangle {
    int width;
    int height;
};

int area(struct Rectangle r) {
    return r.width * r.height;
}

int main() {
    struct Rectangle rect = {5, 3};

    printf("Yuzasi: %d\n", area(rect));

    return 0;
}