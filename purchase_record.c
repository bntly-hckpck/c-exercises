#include <stdio.h>

int main(){
	
	int itemNumber, month, day, year;
	float unitPrice;
	
	printf("Enter item number: ");
	scanf("%d", &itemNumber);
	printf("\nEnter unit price: ");
	scanf("%f", &unitPrice);
	printf("\nEnter purchase date (mm/dd/yyyy): ");
	scanf("%d/%d/%d", &month, &day, &year);
	
	printf("Item\t\tUnit\t\tPurchase\n\t\tPrice\t\tDate\n%d\t\t$%.2f\t\t%02d/%02d/%d\n", itemNumber, unitPrice, month, day, year);
	
	return 0;

}
