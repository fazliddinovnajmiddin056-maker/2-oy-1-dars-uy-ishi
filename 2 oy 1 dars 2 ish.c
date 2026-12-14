#include <stdio.h>

int yoshHisobla(int yil) {
    return 2026 - yil;
}

int main() {
    int yil;

    printf("Tugilgan yilingiz: ");
    scanf("%d", &yil);

    printf("Yoshingiz: %d", yoshHisobla(yil));

    return 0;
}