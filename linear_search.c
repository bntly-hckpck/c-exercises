#include <stdio.h>

int main(){
	
	int array[10];
	int i = 0;
	int wantedNumber = 0;
	int flag = 0;
		
	printf("Enter 10 integers: ");
	while (i < 10)
	{
		scanf("%d", &array[i]);
		i++;
	}	
	
	printf("Enter a number to search: ");
	scanf("%d", &wantedNumber);
	i = 0;
	while (i < 10)
	{
		if (array[i] == wantedNumber)
		{
			printf("Number found at index %d (position %d).\n", i, (i + 1));
			flag = 1;
			break;
		}
		i++;
	}
	
	if (flag == 0)
	{
		printf("Number not found.");
	}
	
	return 0;
}
