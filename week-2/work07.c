#include <stdio.h>
#include <stdlib.h>

int main()
{
    char x_str[5], y_str[5];

    // Enter the x coordinate
    fgets(x_str, 5, stdin);
    // Enter the y coordinate
    fgets(y_str, 5, stdin);

    int x = atoi(x_str);
    int y = atoi(y_str);

    if (x == 0 && y == 0) {
        printf("Center");
    } else {
        if (y != 0) {
            printf("%s%s", y > 0 ? "North" : "South", x != 0 ? (x > 0 ? "-east" : "-west") : "");
        } else {
            printf("%s%s", x > 0 ? "East" : "West", y != 0 ? (y > 0 ? "-north" : "-south") : "");
        }
    }
    return 0;
}