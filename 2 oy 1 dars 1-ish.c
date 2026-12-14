#include <stdio.h>

int kub(int a) {
    return a * a * a;
}

int main() {
    int son;

    printf("Son kiriting: ");
    scanf("%d", &son);

    printf("Kub: %d", kub(son));

    return 0;
}