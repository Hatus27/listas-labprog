#include <stdio.h>

int main() {
    int tempX, tempY, i, pos = 0, bit;
    unsigned char x, y, elemento, escondido;

    printf("Digite o valor de X (0 a 255): ");
    scanf("%d", &tempX);

    printf("Digite o valor de Y (5 a 251): ");
    scanf("%d", &tempY);

    x = (unsigned char)tempX;
    y = (unsigned char)tempY;

    for (i = -4; i <= 4; i++) {
        if (i == 0) {
            continue;
        }
        elemento = y + i;
        bit = (x >> pos) & 1;
        escondido = (elemento & 0xFE) | bit;
        printf("%d -> %d (bit %d de X = %d)\n", elemento, escondido, pos, bit);
        pos++;
    }

    return 0;
}
