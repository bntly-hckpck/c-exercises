#include <stdio.h>

/* find and count all positive divisors of given integer */

int main(){
	
	int number;
	int divisor = 1;
	int divisorCount = 0;
	
	printf("Enter a positive integer: ");
	scanf("%d", &number);
	printf("Divisors: ");

	while(divisor <= number){
		if(number % divisor == 0){
			printf("%d ", divisor);
			divisorCount++;
		}
		divisor++;
	}
	
	printf("\nNumber of divisors: %d", divisorCount);
	return 0;
}
