#include <stdio.h>

int main() {
    int i, resultado = 1;

    for (i = 0; i <= 7; i++) {
        printf("3^%d = %d\n", i, resultado);
        resultado = resultado * 3;
    }

    return 0;
}
