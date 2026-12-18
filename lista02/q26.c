#include <stdio.h>

int main() {
    int n, bit;

    printf("Dec\tBinario\t\tOct\tHex\n");
    for (n = 1; n <= 256; n++) {
        printf("%d\t", n);
        for (bit = 8; bit >= 0; bit--) {
            printf("%d", (n >> bit) & 1);
        }
        printf("\t%o\t%X\n", n, n);
    }

    return 0;
}
