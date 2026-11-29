#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(){

    printf("Value of SCHAR_MIN: %d\n", SCHAR_MIN);
    printf("Value of SCHAR_MAX: %d\n", SCHAR_MAX);
    printf("Value of UCHAR_MAX: %u\n", UCHAR_MAX);

    printf("Value of SHRT_MIN: %d\n", SHRT_MIN);
    printf("Value of SHRT_MAX: %d\n", SHRT_MAX);
    printf("Value of USHRT_MAX: %u\n", USHRT_MAX);

    printf("Value of INT_MIN: %d\n", INT_MIN);
    printf("Value of INT_MAX: %d\n", INT_MAX);
    printf("Value of UINT_MAX: %u\n", UINT_MAX);

    printf("Value of LONG_MIN: %ld\n", LONG_MIN);
    printf("Value of LONG_MAX: %ld\n", LONG_MAX);
    printf("Value of ULONG_MAX: %lu\n", ULONG_MAX);

    printf("Value of FLT_MIN: %e\n", FLT_MIN);
    printf("Value of FLT_MAX: %e\n", FLT_MAX);

    printf("Value of DBL_MIN: %e\n", DBL_MIN);
    printf("Value of DBL_MAX: %e\n", DBL_MAX);

    double d = 1.0 / 7.0;
    printf("\nPrecision using DBL_DIG: %.*e\n", DBL_DIG, d);
    printf("Precision using DBL_DECIMAL_DIG: %.*e\n", DBL_DECIMAL_DIG, d);

    return 0;
}
