#include <stdio.h>

int main()
{
    int a;
    long b;
    float c;
    double d;

    printf("Which 4 numbers would you like to add? (order: int, long, float, double)");
    scanf("%d %ld %f %lf", &a, &b, &c, &d);

    double sum = a + b + c + d;
    printf("The sum is: %lf", sum);

    return 0;
}
