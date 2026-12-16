#include <stdio.h>
#include <limits.h>

int main(){
	
	int i = 0;
	int array[5];
	int sum = 0;
	float average = 0;
	int largest = INT_MIN;
	int smallest = INT_MAX;
	
	printf("Enter 5 integers: ");
	while (i < (sizeof(array) / sizeof(array[0])))
	{
		scanf("%d", &array[i]);
		
		if (array[i] > largest)
		{
			largest = array[i];
		}
		
		if (array[i] < smallest)
		{
			smallest = array[i];
		}
		
		sum += array[i];
		i++;
	}
	
	average = (float)sum / (sizeof(array) / sizeof(array[0]));
	
	printf("\nSum: %d", sum);
	printf("\nAverage: %.2f", average);
	printf("\nLargest element: %d", largest);
	printf("\nSmallest element: %d", smallest);
	return 0;
}
