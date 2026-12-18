#include <stdio.h>

int main() {
    float aA, pA, vA;
    float aB, pB, vB;
    float da, dp, dv, d;

    printf("Digite a area, o perimetro e o numero de vertices do objeto A: ");
    scanf("%f %f %f", &aA, &pA, &vA);

    printf("Digite a area, o perimetro e o numero de vertices do objeto B: ");
    scanf("%f %f %f", &aB, &pB, &vB);

    da = aB - aA;
    if (da < 0) {
        da = -da;
    }

    dp = pB - pA;
    if (dp < 0) {
        dp = -dp;
    }

    dv = vB - vA;
    if (dv < 0) {
        dv = -dv;
    }

    d = da;
    if (dp > d) {
        d = dp;
    }
    if (dv > d) {
        d = dv;
    }

    printf("Distancia de Chebyshev: %.2f\n", d);

    return 0;
}
