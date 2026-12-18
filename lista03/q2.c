#include <stdio.h>

int main() {
    float a1, p1, v1;
    float a2, p2, v2;
    float aX, pX, vX;
    float da, dp, dv, d1, d2;
    int n, i;

    printf("Digite a area, o perimetro e o numero de vertices do centroide C1: ");
    scanf("%f %f %f", &a1, &p1, &v1);

    printf("Digite a area, o perimetro e o numero de vertices do centroide C2: ");
    scanf("%f %f %f", &a2, &p2, &v2);

    printf("Digite a quantidade de novos objetos: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nObjeto %d (area perimetro vertices): ", i);
        scanf("%f %f %f", &aX, &pX, &vX);

        da = aX - a1;
        if (da < 0) da = -da;
        dp = pX - p1;
        if (dp < 0) dp = -dp;
        dv = vX - v1;
        if (dv < 0) dv = -dv;
        d1 = da;
        if (dp > d1) d1 = dp;
        if (dv > d1) d1 = dv;

        da = aX - a2;
        if (da < 0) da = -da;
        dp = pX - p2;
        if (dp < 0) dp = -dp;
        dv = vX - v2;
        if (dv < 0) dv = -dv;
        d2 = da;
        if (dp > d2) d2 = dp;
        if (dv > d2) d2 = dv;

        printf("d(X, C1) = %.2f | d(X, C2) = %.2f -> ", d1, d2);
        if (d1 < d2) {
            printf("Classe: C1\n");
        } else if (d2 < d1) {
            printf("Classe: C2\n");
        } else {
            printf("Classe: empate\n");
        }
    }

    return 0;
}
