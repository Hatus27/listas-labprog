#include <stdio.h>

int main() {
    int n, d1, d2, d4, d5;

    printf("Digite um numero de 5 digitos: ");
    scanf("%d", &n);

    d1 = n / 10000;
    d2 = (n / 1000) % 10;
    d4 = (n / 10) % 10;
    d5 = n % 10;

    if (d1 == d5 && d2 == d4) {
        printf("%d e um palindromo.\n", n);
    } else {
        printf("%d nao e um palindromo.\n", n);
    }

    return 0;
}
