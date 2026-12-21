#include <stdio.h>
#define ROWS 5
#define COLS 5

void printArray(int (*matrix)[COLS], int rows, int cols) {
	int i, j;
	printf("\n");
	for(i = 0; i < rows; i++) {
		for(j = 0; j < cols; j++) {
			printf("%3d", *(*(matrix + i)+ j));
		}
		printf("\n");
	}
}

int localMax(int (*matrix)[COLS], int rows, int cols) {
	
	int i, j;
	int localMaximums = 0;
	
	for(i = 1; i < rows - 1; i++) {
		for(j = 1; j < cols - 1; j++) {
			if(*(*(matrix + i)+ j) > *(*(matrix + i)+ j+1) 
			&& *(*(matrix + i)+ j) > *(*(matrix + i)+ j-1) 
			&& *(*(matrix + i)+ j) > *(*(matrix + i+1)+ j) 
			&& *(*(matrix + i)+ j) > *(*(matrix + i-1)+ j)) {
				printf("\nLocal maximum: %d at position (%d, %d)", *(*(matrix + i)+ j), i, j);
				localMaximums++;
			}
		}
	}
	return localMaximums;
}

int main(){
	
	int i, j;
	int matrix[ROWS][COLS];
	int localMaximaCount = 0;
	
	printf("Enter 25 integers: ");
	for(i = 0; i < ROWS; i++) {
		for(j = 0; j < COLS; j++) {
			scanf("%d", *(matrix + i)+ j);
		}
	}
	
	printArray(matrix, ROWS, COLS);
	localMaximaCount = localMax(matrix, ROWS, COLS);
	printf("\n\nTotal local maxima: %d", localMaximaCount);
	
	return 0;
}
