#include <stdio.h>

int main() {
    int a;

    a = 5;
    printf("Valor inicial: %d\n", a);
    printf("Pre-decremento (--a): %d\n", --a);
    printf("Valor apos --a: %d\n\n", a);

    a = 5;
    printf("Valor inicial: %d\n", a);
    printf("Pos-decremento (a--): %d\n", a--);
    printf("Valor apos a--: %d\n", a);

    return 0;
}
