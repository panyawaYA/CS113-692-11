#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char input[4];
    
    fgets(input, 4, stdin);
    int a = atoi(input);

    fgets(input, 4, stdin);
    int b = atoi(input);

    fgets(input, 4, stdin);
    int c = atoi(input);

    if (a > c) {
        int temp = c;
        c = a, a = temp;
    }
    if (b > c) {
        int temp = c;
        c = b, b = temp;
    }
    
    if (a + b <= c || a <= 0 || b <= 0 || c <= 0) {
        printf("invalid");
    } else if (a == b && b == c) {
        printf("equilateral");
    } else if (a == b || b == c || a == c) {
        printf("isosceles");
    } else {
        printf("scalene");
    }
    return 0;
}
