#include <stdio.h>
int main()
{
    int amount = 50;
    //-------------------

    int c50 = amount / 50;
    amount = amount % 50;

    int c20 = amount / 20;
    amount = amount % 20;

    int c5 = amount / 5;
    amount = amount % 5;

    printf("1: %d\n5: %d\n20: %d\n50: %d\n", amount, c5, c20, c50);
    return 0;
}