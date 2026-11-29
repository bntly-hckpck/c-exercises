#include <stdio.h>

int main(){

	unsigned int n;

    printf("Enter the hexadecimal number to convert: ");
    scanf("%x", &n);
    printf("The number converted to octal is: %o\n", n);
    printf("The number converted to decimal is: %u\n", n);

    return 0;
}
