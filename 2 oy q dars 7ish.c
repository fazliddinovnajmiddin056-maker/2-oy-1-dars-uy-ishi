#include <stdio.h>

int qoshish(int a, int b) {
    return a + b;
}

int ayirish(int a, int b) {
    return a - b;
}

int kopaytirish(int a, int b) {
    return a * b;
}

float bolish(int a, int b) {
    return (float)a / b;
}

int main() {
    int tanlov, a, b;

    printf("1. Qoshish\n");
    printf("2. Ayirish\n");
    printf("3. Kopaytirish\n");
    printf("4. Bolish\n");

    printf("Tanlang: ");
    scanf("%d", &tanlov);

    printf("Ikkita son kiriting: ");
    scanf("%d %d", &a, &b);

    switch (tanlov) {
        case 1:
            printf("Natija: %d", qoshish(a, b));
            break;

        case 2:
            printf("Natija: %d", ayirish(a, b));
            break;

        case 3:
            printf("Natija: %d", kopaytirish(a, b));
            break;

        case 4:
            if (b != 0) {
                printf("Natija: %.2f", bolish(a, b));
            } else {
                printf("Nolga bolish mumkin emas!");
            }
            break;

        default:
            printf("Notogri tanlov!");
    }

    return 0;
}