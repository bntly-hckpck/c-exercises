#include <stdio.h>

/* count even and odd integers from 1 to N */

int main(){
	int number;
	int i = 1;
	int evens = 0;
	int odds = 0;
	
	printf("Enter a positive integer: ");
	scanf("%d", &number);
	
	while(i <= number){
		if(i % 2 == 0){
			evens += 1;
		}
		else{
			odds += 1;
		}
		i++;
	}
	
	printf("Even numbers: %d\nOdd numbers: %d", evens, odds);
	
	return 0;
}
