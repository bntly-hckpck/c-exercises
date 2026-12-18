#include <stdio.h>

int main(){
	
	int firstArray[5];
	int secondArray[5];
	int i;
	int flag = 0;
	
	printf("Enter first array: ");
	for(i = 0; i < 5; i++){
		scanf("%d", &firstArray[i]);
	}
	
	printf("Enter second array: ");
	for(i = 0; i < 5; i++){
		scanf("%d", &secondArray[i]);
	}
	
	for(i = 0; i < 5; i++){
		if(firstArray[i] != secondArray[i]){
			flag = 1;
			break;
		}
	}
	
	if(flag == 0){
		printf("The arrays are identical.");
	}
	else{
		printf("The arrays are not identical.");
	}
	
	return 0;
}
