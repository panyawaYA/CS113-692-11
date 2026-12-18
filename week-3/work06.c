#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    char c[16];
    
    fgets(c, 16, stdin);
    int x = atoi(c);

    fgets(c, 16, stdin);
    int y = atoi(c);

    for (i = 1; i <= x; i++) {
        printf("*");
    }
    
    for (i = 2; i < y; i++) {
        printf("\n");
        
        int i2;
        for (i2 = 1; i2 < x + i; i2++) {
            printf(i2 == i || i2 == x + i - 1 ? "*" : " ");
        }
    }

    if (y > 1) {
        printf("\n");
        for (i = 1; i < y; i++) {
            printf(" ");
        }
        for (i = 1; i <= x; i++) {
            printf("*");
        }
    }
}
