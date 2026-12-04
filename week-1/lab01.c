#include <stdio.h>
int main()
{
    int computer_time = 785;
    //-------------------

    int hours = computer_time / 60;
    int minus = computer_time % 60;

    int days = hours / 24;
    hours = hours % 24;
    printf("It is %d days %d hours and %d minutes.", days, hours, minus);

    return 0;
}