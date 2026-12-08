#include <stdio.h>

int main(){
	
	int number1;
	int number2;
	int number3;
	int box;
	
	printf("Insert three different integers: ");
	scanf("%d %d %d", &number1, &number2, &number3);
	
	if (number1 < number2){
		box = number1;
		number1 = number2;
		number2 = box;
		}

	if (number1 < number3){
		box = number1;
		number1 = number3;
		number3 = box;
	}

	if (number2 < number3){
		box = number2;
		number2 = number3;
		number3 = box;
	}
	
	printf("The numbers in descending order are: %d %d %d", number1, number2, number3);
	
	return 0;
}
