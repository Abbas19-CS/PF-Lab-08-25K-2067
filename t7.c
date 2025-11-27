#include <stdio.h>
int main() {
    int data[3][3], key[3][3], enc[3][3];
    int i, j;
    int max = -999, x = 0, y = 0;

    printf("Enter Data Matrix (3x3)\n");
    for (i = 0; i < 3; i++) {
        printf("\nRow %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            printf("Enter value at position [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &data[i][j]);
        }
    }

    printf("\nEnter Key Matrix (3x3)\n");
    for (i = 0; i < 3; i++) {
        printf("\nRow %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            printf("Enter key at position [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &key[i][j]);
        }
    }

    printf("\nEncrypted Matrix\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            enc[i][j] = (data[i][j] * key[i][j]) + (i + j);
            printf("%d\t", enc[i][j]);

            if (enc[i][j] > max) {
                max = enc[i][j];
                x = i;
                y = j;
            }
        }
        printf("\n");
    }

    printf("\nMaximum Encrypted Value: %d at Cell (%d, %d)\n", max, x + 1, y + 1);

    return 0;
}

