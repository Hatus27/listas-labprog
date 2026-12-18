#include <stdio.h>

int main() {
    int c;
    float f;

    for (c = 10; c <= 100; c = c + 10) {
        f = (9.0 * c) / 5.0 + 32.0;
        printf("%d C = %.1f F\n", c, f);
    }

    return 0;
}
