#include <stdio.h>

int main(){

    int a;
    short int b;
    long int c;
    unsigned int d;
    float e;
    double f;
    double g;

    // int type
    printf("Enter an int: ");
    scanf("%d", &a);
    printf("The number is: %d\n", a);

    // short int type
    printf("Enter a short int: ");
    scanf("%hd", &b);
    printf("The number is: %hd\n", b);

    // long int type
    printf("Enter a long int: ");
    scanf("%ld", &c);
    printf("The number is: %.20ld (displayed with 20 digits)\n", c);

    // unsigned int type
    printf("Enter an unsigned int: ");
    scanf("%u", &d);
    printf("The number is: %u\n", d);

    // float type
    printf("Enter a float: ");
    scanf("%f", &e);
    printf("The number is: %.4f (displayed with 4 decimal places)\n", e);

    // double type
    printf("Enter a double: ");
    scanf("%lf", &f);
    printf("The number is: %.5lf (displayed with 5 decimal places)\n", f);

    // double type
    printf("Enter a double: ");
    scanf("%lf", &g);
    printf("The number is: %e (displayed in scientific notation)\n", g);

    return 0;
}
