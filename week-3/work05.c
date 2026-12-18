#include <stdio.h>
#include <stdlib.h>


int main() {
    char c[16];
    fgets(c, 16, stdin);

    int size = atoi(c) - 1;

    int i;
    if (size >= 0 && size < 26) {
        for (i = -size; i <= size; i++) {
            printf(i == size ? "%c" : "%c-", 97 + (i < 0 ? -i : i));
        }
    } else {
        printf("-");
    }
    return 0;
}
