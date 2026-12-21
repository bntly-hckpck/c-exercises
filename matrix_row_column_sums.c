#include <stdio.h>
#define ROWS 3
#define COLS 3

void printArray(int matrix[][COLS], int rows, int cols){
	int i, j;
	printf("\nMatrix:\n");
	for (i = 0; i < rows; i++)
	{
		for (j = 0; j < cols; j++)
		{
			printf("%3d", matrix[i][j]);
		}
		printf("\n");
	}
	printf("\n");
}

int rowSum(int matrix[][COLS], int rows, int cols){
	int i, j;
	int rowsSum = 0;
	int totalRowsSum = 0;
	
	for (i = 0; i < rows; i++)
	{
		rowsSum = 0;
		for (j = 0; j < cols; j++)
		{
			rowsSum += matrix[i][j];
			totalRowsSum += matrix[i][j];
		}
		printf("Row %d sum: %d\n", i, rowsSum);
	}
	printf("\n");
	return totalRowsSum;
}

void colSum(int matrix[][COLS], int rows, int cols){
	int i, j;
	int columnsSum = 0;
	
	for (j = 0; j < cols; j++)
	{
		columnsSum = 0;
		for (i = 0; i < rows; i++)
		{
			columnsSum += matrix[i][j];
		}
		printf("Col %d sum: %d\n", j, columnsSum);
	}
	printf("\n");
}

int main(){
	int i, j;
	int matrix[ROWS][COLS];
	int totalSum = 0;
	
	printf("Enter 9 integers: ");
	for (i = 0; i < ROWS; i++)
	{
		for (j = 0; j < COLS; j++)
		{
			scanf("%d", &matrix[i][j]);
		}
	}
	
	printArray(matrix, ROWS, COLS);
	totalSum = rowSum(matrix, ROWS, COLS);
	colSum(matrix, ROWS, COLS);
	printf("Total sum: %d", totalSum);
	return 0;
}
