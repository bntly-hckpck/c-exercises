#include <stdio.h>

/* reverse three-digit number using two approaches:
   formatted input and arithmetic operators. */

int main(){
	
	int firstDigit;
	int secondDigit;
	int thirdDigit;
	
	printf("(FIRST WAY) Enter a three-digit number: ");
	scanf("%1d%1d%1d", &firstDigit, &secondDigit, &thirdDigit);
	printf("Reversed number: %d%d%d\n\n", thirdDigit, secondDigit, firstDigit);
	
	int number;
	int hundreds;
	int tens;
	int units;
		
	printf("(SECOND WAY) Enter a three-digit number: ");
	scanf("%3d", &number);
	
	hundreds = number / 100;
	number %= 100;
	tens = number / 10;
	number %= 10;
	units = number;
	
	printf("Reversed number: %d%d%d\n", units, tens, hundreds);
	
	return 0;
}

