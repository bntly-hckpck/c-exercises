#include <stdio.h>

int main(){
	
	int seconds;
	int hours;
	int minutes;
	
	printf("Enter the number of seconds: ");
	scanf("%d", &seconds);
	
	hours = seconds	/ 3600;
	seconds %= 3600;
	minutes = seconds / 60;
	seconds %= 60;
	
	printf("Hours: %d\n", hours);
	printf("Minutes: %d\n", minutes);
	printf("Seconds: %d\n", seconds);

	return 0;
}
