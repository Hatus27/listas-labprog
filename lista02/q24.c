#include <stdio.h>

int main() {
    int c1, c2, hip;

    for (c1 = 1; c1 <= 500; c1++) {
        for (c2 = c1; c2 <= 500; c2++) {
            for (hip = c2; hip <= 500; hip++) {
                if (c1 * c1 + c2 * c2 == hip * hip) {
                    printf("(%d, %d, %d)\n", c1, c2, hip);
                }
            }
        }
    }

    return 0;
}
