#include <stdio.h>

int main() {
    int a, b, temp, i, cont = 0;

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
        if (i % 3 == 0) {
            cont++;
        }
    }

    printf("Quantidade de divisiveis por 3: %d\n", cont);

    return 0;
}
