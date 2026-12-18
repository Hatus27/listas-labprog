#include <stdio.h>

int main() {
    int a = 1, b = 1, proximo, i;

    for (i = 1; i <= 20; i++) {
        printf("%d ", a);
        proximo = a + b;
        a = b;
        b = proximo;
    }
    printf("\n");

    return 0;
}
