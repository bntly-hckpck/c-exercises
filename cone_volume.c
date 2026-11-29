#include <stdio.h>

int main()
{
	float volume;
	float radius;
	float height;
	
	printf("What is the radius of the cone? ");
	scanf("%f", &radius);
	printf("What is the height of the cone? ");
	scanf("%f", &height);

	volume = 3.14 * (radius * radius) * height / 3;
	printf("The volume of the cone is: %f", volume);

	return 0;
}
