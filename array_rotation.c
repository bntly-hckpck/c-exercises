#include <stdio.h>

void rotateRight(int array[], int size){
	int i;
	int box;
	for(i = (size - 2); i >= 0; i--){
		box = array[i];
		array[i] = array[i + 1];
		array[i + 1] = box;
	}
}

void rotateLeft(int array[], int size){
	int i;
	int box;
	for(i = 1; i < size; i++){
		box = array[i];
		array[i] = array[i - 1];
		array[i - 1] = box;
	}
}

void printArray(int array[], int size){
	int i;
	for(i = 0; i < size; i++){
		printf("%d ", array[i]);
	}
}

int main(){
	int array[10];
	int i;

	printf("Enter your integers: ");
	for(i = 0; i < 10; i++){
		scanf("%d", &array[i]);
	}
	
	printf("Original array: ");
	printArray(array, 10);
	
	printf("\nRight-rotated array: ");
	rotateRight(array, 10);
	printArray(array, 10);
	
	printf("\nLeft-rotated array: ");
	rotateLeft(array, 10);
	rotateLeft(array, 10);
	printArray(array, 10);
	
	return 0;
}
