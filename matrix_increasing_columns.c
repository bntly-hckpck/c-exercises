#include <stdio.h>
#define ROWS 5
#define COLS 5

void printArray(int (*matrix)[COLS], int rows, int cols) {
	int i, j;
	printf("\nMatrix:\n");
	for(i = 0; i < rows; i++) {
		for(j = 0; j < cols; j++) {
			printf("%3d", *(*(matrix + i)+j));
		}
		printf("\n");
	}
}

int increasingColumnsCheck(int (*matrix)[COLS], int rows, int cols) {
	int i, j;
	int comparisonCount = 0;
	int increasingColumns = 0;
	
	for (j = 0; j < cols; j++) {
		comparisonCount = 0;
		for (i = 0; i < rows - 1; i++) {
			if(*(*(matrix + i)+ j) < *(*(matrix + i + 1)+ j)) {
				comparisonCount++;
			}
		}
		if(comparisonCount == rows - 1){
			printf("\nIncreasing column %d: ", j);
			increasingColumns++;
			for(i = 0; i < rows; i++) {
				printf("%d ", *(*(matrix + i)+ j));
			}
		}
	}
	return increasingColumns;
}

int main() {
	int i, j;
	int matrix[ROWS][COLS];
	int increasingColumns = 0;
	
	printf("Enter 25 integers: ");
	for(i = 0; i < ROWS; i++) {
		for(j = 0; j < COLS; j++) {
			scanf("%d", *(matrix + i)+ j);
		}
	}
	
	printArray(matrix, ROWS, COLS);
	increasingColumns = increasingColumnsCheck(matrix, ROWS, COLS);
	printf("\n\nTotal increasing columns: %d", increasingColumns);
	
	return 0;
}
