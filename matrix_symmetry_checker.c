#include <stdio.h>
#define ROWS 3
#define COLS 3

void printArray(int (*matrix)[COLS], int rows, int cols) {
	int i, j;
	
	printf("\nOriginal matrix:\n");
	for(i = 0; i < rows; i++) {
		for(j = 0; j < cols; j++) {
			printf("%d ", *(*(matrix + i) + j));
		}
		printf("\n");
	}
	
}

int symmetricArray(int (*matrix)[COLS], int rows, int cols) {
	int i, j;
	int flag = 1;
	
	for (i = 0; i < rows; i++) {
		for (j = i + 1; j < cols; j++) {
			if(*(*(matrix + i) + j) != *(*(matrix + j) + i)) {
				flag = 0;
			}
		}
	}
	
	return flag;
}

int main() {
	int i, j;
	int matrix[ROWS][COLS];
	int flag = 0;
	
	printf("Enter 9 integers: ");
	for(i = 0; i < ROWS; i++) {
		for(j = 0; j < COLS; j++) {
			scanf("%d", *(matrix + i) + j);
		}
	}
	
	printArray(matrix, ROWS, COLS);
	flag = symmetricArray(matrix, ROWS, COLS);
	if(flag == 1) {
		printf("\nThe matrix is symmetric.");
	}
	else {
		printf("\nThe matrix is not symmetric.");
	}
	
	return 0;
}
