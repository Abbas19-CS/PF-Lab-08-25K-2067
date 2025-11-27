#include <stdio.h>
int main() {
    int grid[3][3];
    int i, j, x, y;
    int valid = 1;  

    printf("Enter 3x3 Sudoku Grid (Numbers 1 to 9)\n");

    for(i = 0; i < 3; i++) {
        printf("\nEnter values for Row %d:\n", i + 1);
        for(j = 0; j < 3; j++) {
            printf("  Enter value for cell [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &grid[i][j]);
        }
    }

    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            if(grid[i][j] < 1 || grid[i][j] > 9)
                valid = 0;

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            for(x = 0; x < 3; x++) {
                for(y = 0; y < 3; y++) {
                    if(i == x && j == y)
                        continue;
                    if(grid[i][j] == grid[x][y])
                        valid = 0;
                }
            }
        }
    }
    
    if(valid == 1)
        printf("\nValid Grid\n");
    else
        printf("\nInvalid Grid\n");

    return 0;
}

