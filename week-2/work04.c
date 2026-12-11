#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char input[16];
    fgets(input, 16, stdin);

    float num = atof(input);
    if (num >= 0) {
        float result = (num > 300000 ? 300000 : num) * 0.05;
        num -= 300000;
        if (num > 0) {
            result += num * 0.1;
        }

        printf("%.2f", result);
    } else {
        printf("Error: Salary must be greater or equal to 0");   
    }
    return 0;
}