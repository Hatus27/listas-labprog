#include <stdio.h>

int main() {
    int i, soma3 = 0, soma5 = 0;

    for (i = 0; i <= 200; i++) {
        if (i <= 100 && i % 3 == 0) {
            soma3 = soma3 + i;
        } else if (i > 100 && i % 5 == 0) {
            soma5 = soma5 + i;
        }
    }

    printf("Soma dos divisiveis por 3 em [0, 100]: %d\n", soma3);
    printf("Soma dos divisiveis por 5 em ]100, 200]: %d\n", soma5);

    return 0;
}
