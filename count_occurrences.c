#include <stdio.h>

int main(){

	int i = 0;
	int array[10];
	int wantedNumber;
	int occurrences = 0;
	
	printf("Enter 10 integers: ");
	while (i < 10){
		scanf("%d", &array[i]);
		i++;
	}
	
	printf("Enter a number to search: ");
	scanf("%d", &wantedNumber);
	
	i = 0;
	while (i < 10){
		if (array[i] == wantedNumber){
			occurrences++;
			if (occurrences == 1)
			{
				printf("Indices: ");
			}
			printf("%d ", i);
		}
		i++;
	}
	
	if (occurrences == 0)
	{
		printf("Number not found.");
	}
	
	printf("\nOccurences: %d", occurrences);
	printf("\nPercentage: %.2f%%", (float)(occurrences * 10));
	
	return 0;
} 
