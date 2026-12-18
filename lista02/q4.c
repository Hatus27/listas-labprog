#include <stdio.h>

int main() {
    int jose = 150;
    int pedro = 110;
    int anos = 0;

    while (pedro <= jose) {
        jose = jose + 2;
        pedro = pedro + 3;
        anos++;
    }

    printf("Pedro sera maior que Jose em %d anos.\n", anos);

    return 0;
}
