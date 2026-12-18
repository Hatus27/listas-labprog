#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, media_a, media_g;

    printf("Digite tres numeros: ");
    scanf("%f %f %f", &a, &b, &c);

    media_a = (a + b + c) / 3;
    media_g = pow(a * b * c, 1.0 / 3.0);

    printf("Media aritmetica: %.2f\n", media_a);
    printf("Media geometrica: %.2f\n", media_g);

    return 0;
}
