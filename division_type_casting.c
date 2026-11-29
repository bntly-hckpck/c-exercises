#include <stdio.h>

int main(){

    int a = 10, b = 3, integer_division;
    double double_division;

    integer_division = a / b;
    printf("Performing division between int %d and int %d...\n", a, b);
    printf("The result of the division is: %d\n", integer_division);

    double_division = (double)a/b;
    printf("Performing division between double %d and int %d...\n", a, b);
    printf("The result of the division is: %f\n", double_division);

    double_division = a/(double)b;
    printf("Performing division between int %d and double %d...\n", a, b);
    printf("The result of the division is: %f\n", double_division);

    printf("Difference after converting double to float: %.20lf", (double_division - (float)double_division));

    return 0;
}
