#include <stdio.h>

int main() {
    int a, b, temp, i, soma = 0;

    printf("Digite o valor de A: ");
    scanf("%d", &a);

    printf("Digite o valor de B: ");
    scanf("%d", &b);

    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }

    for (i = a; i <= b; i++) {
        if (i % 2 == 0) {
            soma = soma + i;
        }
    }

    printf("Soma dos pares: %d\n", soma);

    return 0;
}
