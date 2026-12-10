#include <stdio.h>

int main(){
	
	int number;
	int divisor;
	int i = 1;
	int multiplesCount = 0;
	int multiplesSum = 0;
	
	printf("Enter a positive integer: ");
	scanf("%d", &number);
	printf("Enter a divisor: ");
	scanf("%d", &divisor);
	printf("Multiples: ");
	
	while ((i * divisor) <= number){
		printf("%d ", (i * divisor));
		multiplesCount++;
		multiplesSum += (i * divisor);
		i++;
	}
	
	printf("\nNumber of multiples: %d", multiplesCount);
	printf("\nSum of multiples: %d", multiplesSum);
	return 0;
}
