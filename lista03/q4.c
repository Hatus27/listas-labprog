#include <stdio.h>

int main() {
    int n, i, x, q, x_rec, erro;
    int soma_erro = 0;
    float erro_medio;

    printf("Digite a quantidade de amostras: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nAmostra %d (0 a 255): ", i);
        scanf("%d", &x);

        q = x >> 4;
        x_rec = q << 4;

        erro = x - x_rec;
        if (erro < 0) {
            erro = -erro;
        }

        soma_erro = soma_erro + erro;

        printf("Original: %d | Quantizado: %d | Reconstruido: %d | Erro: %d\n", x, q, x_rec, erro);
    }

    erro_medio = (float)soma_erro / n;
    printf("\nErro medio de quantizacao: %.2f\n", erro_medio);

    return 0;
}
