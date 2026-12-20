#include <stdio.h>
#define SIZE 10

int findLocalMaxima(int array[], int size){

	int i;
	int localMaxima = 0;

	printf("\n");
	for(i = 1; i < size - 1; i++){
		if(*(array + i) > *(array + i + 1) && *(array + i) > *(array + i - 1)){
			printf("Local maximum: %d at index %d\n", *(array + i), i);
			localMaxima++;
		}
	}
	
	return localMaxima;
}

int main(){

	int array[SIZE];
	int i;
	int result;

	printf("Enter %d integers: ", SIZE);
	for(i = 0; i < SIZE; i++){
		scanf("%d", &array[i]);
	}

	result = findLocalMaxima(array, SIZE);

	if(result == 0){
		printf("No local maxima found.\n");
	}

	printf("\nTotal local maxima: %d\n", result);

	return 0;
}
