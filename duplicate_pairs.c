#include <stdio.h>

int main(){
	
	int i, j;
	int array[10];
	int pairs = 0;
	printf("Enter 10 integers: ");
	
	for(i = 0; i < 10; i++){
		scanf("%d", &array[i]);
	}
	
	printf("Duplicate pairs:\n");
	for(i = 0; i < 10; i++){
		for(j = i; j < 10; j++){
			if(array[i] == array[j] && i != j){
				printf("%d at indices %d and %d\n", array[i], i, j);
				pairs++;
			}
		}
	}
	
	if (pairs != 0){
		printf("Total pairs: %d", pairs);
	}
	else{
		printf("No duplicate pairs found.");
	}
	
	return 0;
}
