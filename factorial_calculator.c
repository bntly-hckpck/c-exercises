#include <stdio.h>

int main(){
	
	int number;
	int i = 1;
	int factorial = 1;
	
	printf("Enter a non-negative integer: ");
	scanf("%d", &number);
	
	while(i<=number){
		factorial *= i;
		i++;
	}
	
	printf("Factorial: %d", factorial);
	
	return 0;
}
