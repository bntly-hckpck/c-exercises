#include <stdio.h>

int main(){
    // polynomial = 3x^5 + 2x^4 - 5x^3 - x^2 + 7x - 6
    int x;
    printf("Enter the value of x: ");
    scanf("%d", &x);

    // classic method
    int x2 = x * x;
    int x3 = x * x * x;
    int x4 = x * x * x * x;
    int x5 = x * x * x * x * x;
    int classicResult = (3 * x5) + (2 * x4) - (5 * x3) - (x2) + (7 * x) - 6;

    // horner's method
    int hornerResult = ((((3*x + 2)*x - 5)*x - 1)*x + 7)*x - 6;

    printf("\nThe result of the polynomial is: %d", classicResult);
    printf("\nThe result using Horner's method is: %d", hornerResult);

    return 0;
}
