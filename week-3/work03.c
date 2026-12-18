#include <stdio.h>
#include <stdlib.h>

int main() {
    char c[16];
    fgets(c, 16, stdin);
    long long M = atoll(c);
    
    fgets(c, 16, stdin);
    long long N = atoll(c);

    long long GCD = M, B = N;
    while (B != 0) {
        long long temp = B;
        B = GCD % B;
        GCD = temp;
    }

    if (N / GCD == 1) {
        printf("= %lld", M / GCD);
    } else {
        printf("= %lld/%lld", M / GCD, N / GCD); 
    }
    return 0;
}
