#include <stdio.h>
#include <stdlib.h>

int main() {
    char input[20] = "";
    printf("input: ");

    fgets(input, 20, stdin);
    int age = atoi(input);

    printf("age is %d\n", age);

    char c = getchar();
    printf("char is %c\n", c);
    return 0;
}