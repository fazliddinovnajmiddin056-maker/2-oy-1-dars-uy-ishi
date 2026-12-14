#include <stdio.h>

int yuza(int a, int b) {
    return a * b;
}

int main() {
    int a, b;

    printf("Enini kiriting: ");
    scanf("%d", &a);

    printf("Boyinini kiriting: ");
    scanf("%d", &b);

    printf("Yuza: %d", yuza(a, b));

    return 0;
}