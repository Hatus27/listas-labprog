#include <stdio.h>

int main() {
    int a, b, temp, i;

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
        if (i % 4 == 0) {
            printf("%d^2 = %d\n", i, i * i);
        }
    }

    return 0;
}
