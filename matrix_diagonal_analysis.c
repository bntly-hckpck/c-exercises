#include <stdio.h> 
#define ROWS 5
#define COLS 5

void printArray(int matrix[][COLS], int rows, int cols) {
	int i, j;
	printf("\nMatrix:\n");
	for(i = 0; i < rows; i++) {
		for(j = 0; j < cols; j++) {
			printf("%3d", matrix[i][j]);
		}
		printf("\n");
	}
	printf("\n");
}

int mainDiagonal(int matrix[][COLS], int rows) {
	int i;
	int mainDiagonalSum = 0;
	
	printf("\nMain diagonal: ");
	for(i = 0; i < rows; i++) {
		printf("%d ", matrix[i][i]);
		mainDiagonalSum += matrix[i][i];
	}
	
	return mainDiagonalSum;
}

int secondaryDiagonal(int matrix[][COLS], int rows) {
	int i;
	int secondaryDiagonalSum = 0;
	
	printf("\nSecondary diagonal: ");
	for(i = 0; i < rows; i++) {
		printf("%d ", matrix[i][rows - i - 1]);
		secondaryDiagonalSum += matrix[i][rows - i - 1];
	}
	
	return secondaryDiagonalSum;
}

int main() {
	int i, j;
	int matrix[ROWS][COLS];
	int mainSum = 0;
	int secondarySum = 0;
	
	printf("Enter 25 integers: ");
	for(i = 0; i < ROWS; i++) {
		for(j = 0; j < COLS; j++) {
			scanf("%d", &matrix[i][j]);
		}
	}
	
	printArray(matrix, ROWS, COLS);
	mainSum = mainDiagonal(matrix, ROWS);
	secondarySum = secondaryDiagonal(matrix, ROWS);
	
	printf("\n\nMain diagonal sum: %d", mainSum);
	printf("\nSecondary diagonal sum: %d", secondarySum);
	
	if(mainSum > secondarySum) {
		printf("\n\nThe main diagonal has the greater sum.");
	} else if(mainSum < secondarySum) {
		printf("\nThe secondary diagonal has the greater sum.");
	} else {
		printf("\nThe main and secondary diagonals have equal sums.");
	}
	
	return 0;
}
