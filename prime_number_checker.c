#include <stdio.h>

int main(){
	
	int number;
	int sum = 0;
	int i = 1;
	
	printf("Enter a positive integer: ");
	scanf("%d", &number);
	
	while (i <= number){
		if (number % i == 0){
			sum += i;
		}
		i++;
	}
	if((sum-1) == number){
		printf("%d is a prime number.", number);
	}
	else{
		printf("%d is not a prime number.", number);
	}
	
	return 0;
}
