#include <stdio.h>

typedef struct {
    char name[20];
    int age;
    int scores[3];
} Player;

int total(Player p) {
    return p.scores[0] + p.scores[1] + p.scores[2];
}

int main() {
    Player p;

    scanf("%s", p.name);
    scanf("%d", &p.age);

    for (int i = 0; i < 3; i++) {
        scanf("%d", &p.scores[i]);
    }

    printf("%s %d\n", p.name, p.age);
    printf("Jami: %d\n", total(p));

    return 0;
}