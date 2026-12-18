#include <stdio.h>

int main() {
    int n, maior, menor, primeiro = 1;

    while (1) {
        printf("Digite um numero (negativo e par para sair): ");
        scanf("%d", &n);

        if (n < 0 && n % 2 == 0) {
            break;
        }

        if (primeiro == 1) {
            maior = n;
            menor = n;
            primeiro = 0;
        } else {
            if (n > maior) {
                maior = n;
            }
            if (n < menor) {
                menor = n;
            }
        }
    }

    if (primeiro == 1) {
        printf("Nenhum numero foi digitado.\n");
    } else {
        printf("Maior: %d\n", maior);
        printf("Menor: %d\n", menor);
        printf("Produto (maior * menor): %d\n", maior * menor);
    }

    return 0;
}
