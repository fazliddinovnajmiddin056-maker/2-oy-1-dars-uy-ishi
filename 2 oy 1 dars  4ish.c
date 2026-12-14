#include <stdio.h>

void boluvchilar(int a) {
    int i = 1;

    while (i <= a) {
        if (a % i == 0) {
            printf("%d ", i);
        }
        i++;
    }
}

int main() {
    int son;

    printf("Son kiriting: ");
    scanf("%d", &son);

    boluvchilar(son);

    return 0;
}