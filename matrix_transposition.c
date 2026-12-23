#include <stdio.h>
#define ROWS 3
#define COLS 3

void printArray(int (*matrix)[COLS], int rows, int cols) {
	int i, j;
	for(i = 0; i < rows; i++) {
		for(j = 0; j < cols; j++) {
			printf("%3d", *(*(matrix + i)+j));
		}
		printf("\n");
	}
}

void transposeArray(int (*matrix)[COLS], int rows, int cols) {
	int i, j;
	int box;
	for(i = 0; i < rows; i++) {
		for(j = i + 1; j < cols; j++) {
			box = *(*(matrix + i)+ j);
			*(*(matrix + i)+ j) = *(*(matrix + j)+ i);
			*(*(matrix + j)+ i) = box;
		}
	}
}

int main() {
	int i, j;
	int matrix[ROWS][COLS];
	
	printf("Enter 9 integers: ");
	for(i = 0; i < ROWS; i++) {
		for(j = 0; j < COLS; j++) {
			scanf("%d", *(matrix + i)+ j);
		}
	}
	
	printf("\nOriginal matrix:\n");
	printArray(matrix, ROWS, COLS);
	transposeArray(matrix, ROWS, COLS);
	printf("\nTransposed matrix:\n");
	printArray(matrix, ROWS, COLS);
	return 0;
}
