#include <stdio.h>

int main() {
    int n, i, denom = 1, sinal = 1;
    float pi = 0;

    printf("Digite o numero de termos: ");
    scanf("%d", &n);

    printf("Termos\tPi aproximado\n");
    for (i = 1; i <= n; i++) {
        pi = pi + sinal * (4.0 / denom);
        printf("%d\t%f\n", i, pi);
        denom = denom + 2;
        sinal = -sinal;
    }

    return 0;
}
