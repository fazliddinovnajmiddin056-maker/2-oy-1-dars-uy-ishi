#include <stdio.h>

int yigindi(int a, int b) {
    int i = 0;

    while (a <= b) {
        i = i + a;
        a++;
    }

    return i;
}

int main() {
    int a, b;

    printf("Ikkita son kiriting: ");
    scanf("%d %d", &a, &b);


    

    printf("Yigindi: %d", yigindi(a, b));

    return 0;
}