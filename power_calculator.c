#include <stdio.h>

int main(){
	
	int base;
	int exponent;
	int result = 1;
	int i = 1;
	
	printf("Enter the base: ");
	scanf("%d", &base);
	printf("Enter the exponent: ");
	scanf("%d", &exponent);
	
	while (i <= exponent){
		result *= base; 
		i++;
	}
	printf("Result: %d", result);
	
	return 0;
}
