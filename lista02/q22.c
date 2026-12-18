#include <stdio.h>

int main() {
    int n, cont = 0;

    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    if (n < 0) {
        n = -n;
    }

    while (n > 0) {
        if (n % 10 == 7) {
            cont++;
        }
        n = n / 10;
    }

    printf("Quantidade de digitos 7: %d\n", cont);

    return 0;
}
