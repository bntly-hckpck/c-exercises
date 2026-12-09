#include <stdio.h>

int main(){	
	int number;
	int i = 1;
	int sum = 0;
	
	printf("Enter a positive integer: ");
	scanf("%d", &number);

	while(i <= number){
		sum += i;
		i++;
	}
	
	printf("Sum: %d", sum);
	return 0;
}
