#include <stdio.h>

int ekub(int a, int b) {
    while (b != 0) {
        int qoldiq = a % b;
        a = b;
        b = qoldiq;
    }

    return a;
}

int main() {
    int a, b;

    printf("Ikkita son kiriting: ");
    scanf("%d %d", &a, &b);

    printf("EKUB: %d", ekub(a, b));

    return 0;
}