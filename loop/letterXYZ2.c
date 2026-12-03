
#include <stdio.h>

int main() {
    int i, j, n = 5;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= 19; j++) {

            // X
            if (j <= 5) {
                if (i == j || i + j == 6)
                    printf("*");
                else
                    printf(" ");
            }

            // Space between X and Y
            else if (j <= 7) {
                printf(" ");
            }

            // Y
            else if (j <= 12) {
                int col = j - 7;

                if ((i == col && i <= 3) ||
                    (i + col == 6 && i <= 3) ||
                    (i >= 3 && col == 3))
                    printf("*");
                else
                    printf(" ");
            }

            // Space between Y and Z
            else if (j <= 14) {
                printf(" ");
            }

            // Z
            else {
                int col = j - 14;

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
