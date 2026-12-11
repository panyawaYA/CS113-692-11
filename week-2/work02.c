#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    int point = 0;
    float price = 0;

    char input_str[16] = "";
    fgets(input_str, 16, stdin);
    point = atoi(input_str);
    
    fgets(input_str, 16, stdin);
    price = atof(input_str);

    int discount = (point >= 9) ? 40 : (point >= 6) ? 30 : (point >= 3) ? 20 : (point >= 2) ? 15 : (point >= 1) ? 10 : 0;
    point = point - ((point >= 9) ? 9 : (point >= 6) ? 6 : (point >= 3) ? 3 : (point >= 2) ? 2 : (point >= 1) ? 1 : 0);

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", price * ((float)(100 - discount) / 100));
    printf("And you have %d stickers left.", point);
    return 0;
}
