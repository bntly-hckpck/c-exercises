#include <stdio.h>

/* The user enters an amount to pay. What is the minimum number of
   $20, $10, $5, and $1 bills needed to complete the payment? */

int main(){

    int amount;
    printf("What is the amount to pay? ");
    scanf("%d", &amount);

    int bills20 = amount / 20;
    amount -= (20 * bills20);

    int bills10 = amount / 10;
    amount -= (10 * bills10);

    int bills5 = amount / 5;
    amount -= (5 * bills5);

    int bills1 = amount / 1;
    amount -= (1 * bills1);

    printf("Number of $20 bills: %d.\nNumber of $10 bills: %d.\nNumber of $5 bills: %d.\nNumber of $1 bills: %d.", bills20, bills10, bills5, bills1);

    return 0;
}
