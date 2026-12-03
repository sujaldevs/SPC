
#include <stdio.h>

int main() {
    int i, j, n = 5;

    // X, Y and Z
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= 15; j++) {

            // X
            if (j <= 5) {
                if (i == j || i + j == 6)
                    printf("*");
                else
                    printf(" ");
            }

            // Y
            else if (j <= 10) {
                int col = j - 5;

                if ((i == col && i <= 3) ||
                    (i + col == 6 && i <= 3) ||
                    (i >= 3 && col == 3))
                    printf("*");
                else
                    printf(" ");
            }

            // Z
            else {
                int col = j - 10;

                if (i == 1 || i == 5 || i + col == 6)
                    printf("*");
                else
                    printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
