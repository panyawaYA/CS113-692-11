#include <stdio.h>
int main()
{
    float preGrade = 1.75;
    int preCredit = 21;
    int credit = 18;
    float requiredGrade = 2.00;
    //-------------------------

    float req = requiredGrade * (preCredit + credit);
    float cur = req - (preGrade * preCredit);
    printf("The GPA this semester should be %.2f", cur / credit);
    return 0;
}