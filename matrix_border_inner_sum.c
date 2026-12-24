#include <stdio.h>
#define ROWS 4
#define COLS 4

void printArray(int (*matrix)[COLS], int rows, int cols) {
	int i, j;

	for(i = 0; i < rows; i++) {
		for(j = 0; j < cols; j++) {
			printf("%3d", *(*(matrix + i) + j));
		}
		printf("\n");
	}
}

void borderInnerSum(int (*matrix)[COLS], int rows, int cols) {
	int i, j;
	int borderSum = 0;
	int innerSum = 0;

	for(i = 0; i < rows; i++) {
		for(j = 0; j < cols; j++) {
			if(i > 0 && i < rows - 1 && j > 0 && j < cols - 1) {
				innerSum += *(*(matrix + i) + j);
			} else {
				borderSum += *(*(matrix + i) + j);
			}
		}
	}

	printf("\nBorder sum: %d\n", borderSum);
	printf("Inner sum: %d\n", innerSum);
}

int main() {
	int i, j;
	int matrix[ROWS][COLS];

	printf("Enter %d integers: ", ROWS * COLS);
	for(i = 0; i < ROWS; i++) {
		for(j = 0; j < COLS; j++) {
			scanf("%d", *(matrix + i) + j);
		}
	}

	printf("\nOriginal matrix:\n");
	printArray(matrix, ROWS, COLS);
	borderInnerSum(matrix, ROWS, COLS);

	return 0;
}
