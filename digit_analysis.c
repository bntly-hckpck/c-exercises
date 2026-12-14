#include <stdio.h>

int main(){
	
	int number;
	int currentDigit = 0;
	int countDigits = 0;
	int sumDigits = 0;
	int largestDigit = 0;
	int smallestDigit = 10;
	
	printf("Enter a non-negative integer: ");
	scanf("%d", &number);
	
	if(number == 0){
		countDigits = 1;
		smallestDigit = 0;
	}
	
	while (number > 0){
		
		currentDigit = number % 10;
		number /= 10;
		
		if(currentDigit > largestDigit){
			largestDigit = currentDigit;
		}
		
		if(currentDigit < smallestDigit){
			smallestDigit = currentDigit;
		}
		
		sumDigits += currentDigit;
		countDigits++;
	}
	
	printf("Number of digits: %d\n", countDigits);
	printf("Sum of digits: %d\n", sumDigits);
	printf("Largest digit: %d\n", largestDigit);
	printf("Smallest digit: %d\n", smallestDigit);
	return 0;
}
