#include <stdio.h>
#include <stdlib.h>
int main()
{
    char hour_str[3], min_str[3];
    int hour, min;

    printf("Enter hour: ");
    fgets(hour_str, 3, stdin);

    printf("Enter minute: ");
    fgets(min_str, 3, stdin);

    hour = atoi(hour_str);
    min = atoi(min_str);

    printf("Time is %d:%d", hour, min);
    return 0;
}