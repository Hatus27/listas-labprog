#include <stdio.h>
#include <math.h>

int main() {
    float a1, p1, v1;
    float a2, p2, v2;
    float aX, pX, vX;
    float da1, dp1, dv1, da2, dp2, dv2;
    float dc1, dc2, dm1, dm2, de1, de2;
    float accC, accM, accE, melhor;
    int n, i, gt;
    int classeC, classeM, classeE;
    int acertosC = 0, acertosM = 0, acertosE = 0;

    printf("Digite area, perimetro e vertices de C1: ");
    scanf("%f %f %f", &a1, &p1, &v1);

    printf("Digite area, perimetro e vertices de C2: ");
    scanf("%f %f %f", &a2, &p2, &v2);

    printf("Digite a quantidade de objetos: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nObjeto %d (area perimetro vertices GT): ", i);
        scanf("%f %f %f %d", &aX, &pX, &vX, &gt);

        da1 = aX - a1;
        if (da1 < 0) da1 = -da1;
        dp1 = pX - p1;
        if (dp1 < 0) dp1 = -dp1;
        dv1 = vX - v1;
        if (dv1 < 0) dv1 = -dv1;

        da2 = aX - a2;
        if (da2 < 0) da2 = -da2;
        dp2 = pX - p2;
        if (dp2 < 0) dp2 = -dp2;
        dv2 = vX - v2;
        if (dv2 < 0) dv2 = -dv2;

        /* Chebyshev */
        dc1 = da1;
        if (dp1 > dc1) dc1 = dp1;
        if (dv1 > dc1) dc1 = dv1;

        dc2 = da2;
        if (dp2 > dc2) dc2 = dp2;
        if (dv2 > dc2) dc2 = dv2;

        if (dc1 < dc2) {
            classeC = 1;
        } else if (dc2 < dc1) {
            classeC = 2;
        } else {
            classeC = 0;
        }
        if (classeC == gt) {
            acertosC++;
        }

        /* Manhattan */
        dm1 = da1 + dp1 + dv1;
        dm2 = da2 + dp2 + dv2;

        if (dm1 < dm2) {
            classeM = 1;
        } else if (dm2 < dm1) {
            classeM = 2;
        } else {
            classeM = 0;
        }
        if (classeM == gt) {
            acertosM++;
        }

        /* Euclidiana */
        de1 = sqrt((aX - a1) * (aX - a1) + (pX - p1) * (pX - p1) + (vX - v1) * (vX - v1));
        de2 = sqrt((aX - a2) * (aX - a2) + (pX - p2) * (pX - p2) + (vX - v2) * (vX - v2));

        if (de1 < de2) {
            classeE = 1;
        } else if (de2 < de1) {
            classeE = 2;
        } else {
            classeE = 0;
        }
        if (classeE == gt) {
            acertosE++;
        }
    }

    accC = ((float)acertosC / n) * 100;
    accM = ((float)acertosM / n) * 100;
    accE = ((float)acertosE / n) * 100;

    printf("\n=== ACURACIA ===\n");
    printf("Chebyshev:  %.2f%% (%d/%d)\n", accC, acertosC, n);
    printf("Manhattan:  %.2f%% (%d/%d)\n", accM, acertosM, n);
    printf("Euclidiana: %.2f%% (%d/%d)\n", accE, acertosE, n);

    melhor = accC;
    if (accM > melhor) melhor = accM;
    if (accE > melhor) melhor = accE;

    printf("Melhor desempenho: ");
    if (accC == melhor) printf("Chebyshev ");
    if (accM == melhor) printf("Manhattan ");
    if (accE == melhor) printf("Euclidiana ");
    printf("\n");

    return 0;
}
