#include <stdio.h>

int main() {
    int i;

    for (i = 15; i <= 90; i++) {
        if (i % 4 == 0) {
            printf("%d^2 = %d\n", i, i * i);
        }
    }

    return 0;
}
