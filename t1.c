#include<stdio.h>
int main(){
	int seats[10][4]={0};
	int i,j,row,rsvd,col,fullrows=0;
	
	printf("There are 10 rows and 4 seats per row (Row: 1 to 10, Seat: 1 to 4)\n\n");

	printf("Enter number of seats to reserve: ");
    scanf("%d", &rsvd);
    
    for (i = 0; i < rsvd; i++) {
        printf("\nEnter row (1 to 10) and seat (1 to 4) to reserve: ");
        scanf("%d %d", &row, &col);
       
        row--;
        col--;

        if (row < 0 || row > 9 || col < 0 || col > 3) {
            printf("Invalid seat.\n");
            i--; 
        } else if (seats[row][col] == 1) {
            printf("Seat already reserved!\n");
            i--;
        } else {
            seats[row][col] = 1;
            printf("Seat [%d][%d] reserved successfully!\n", row + 1, col + 1);
        }
    }

	printf("\n--- Seat Map ---\n");
    for (i = 0; i < 10; i++) {
        printf("Row %2d: ", i + 1);
        for (j = 0; j < 4; j++) {
            printf("%d ", seats[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 10; i++) {
        int count = 0;
        for (j = 0; j < 4; j++) {
            if (seats[i][j] == 1)
                count++;
        }
        if (count == 4)
            fullrows++;
    }

    printf("\nTotal fully booked rows: %d\n", fullrows);

    return 0;
}

