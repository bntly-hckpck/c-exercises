#include <stdio.h>

int main(){

    char character;

    printf("Enter a lowercase character: ");
    scanf("%c", &character);
    character = character-32;
    printf("\nThe uppercase character is: %c", character);
    printf("\nThe decimal value of the character is: %d", character);
    printf("\nThe hexadecimal value of the character is: %x", character);

    return 0;
}
