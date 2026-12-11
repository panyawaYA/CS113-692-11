#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char v = getchar();
    printf(v >= '0' && v <= '9' ? "digit" : (v >= 'A' && v <= 'Z' ? "upper case" : (v >= 'a' && v <= 'z' ? "lower case" : "others")));
    return 0;
}
