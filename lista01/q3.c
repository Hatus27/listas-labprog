#include <stdio.h>

int main() {
    int x;

    printf("Entre com um valor inteiro: ");
    scanf("%d", &x);

    printf("Triplo: %d\nQuadrado: %d\nMeio: %.1f\n", x * 3, x * x, x / 2.0);

    return 0;
}
