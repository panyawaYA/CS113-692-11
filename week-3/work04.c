#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int fibo(int n)
{
    double num = pow(1.0 + sqrt(5.0), n) - pow(1.0 - sqrt(5.0), n);
    double den = pow(2.0, n) * sqrt(5.0);
    return (int)round(num / den);
}
int main()
{
    char input_n[5];
    fgets(input_n, 5, stdin);
    int n, i;
    n = atoi(input_n);
    for (i = 0; i <= n; i++) {
        printf("F(%d) = %d\n", i, fibo(i));
    }
    return 0;
}