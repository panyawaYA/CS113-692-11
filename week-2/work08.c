#define _USE_MATH_DEFINES

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char input[4];
    
    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\nEnter pizza size (1=s, 2=m, or 3=l): ");
    fgets(input, 4, stdin);
    double diameter = atoi(input);
    diameter = diameter == 1 ? 10 : (diameter == 2 ? 16 : 20);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(input, 4, stdin);
    double extracost = (int)(atoi(input)) ? 0.5 : 0;

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(input, 4, stdin);
    extracost += (int)(atoi(input)) ? 0.25 : 0;

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(input, 4, stdin);
    extracost += (int)(atoi(input)) ? 0.30 : 0;

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~");
    double area = M_PI * ((diameter * diameter) / 4);
    printf("\nYour order costs %.2lf baht.", 1.5 * (5.0 + (2.0 * area) + (extracost * area)));
    printf("\nThank you.");
    return 0;
}
