#include <stdio.h>

int main(void) {
    int num = 0;
    if (scanf("%d", &num) != 1) {
        return 1;
    }

    printf("\nMultiplication Table of %d\n", num);
    int i = 1;
    do {
        printf("%d x %d = %d\n", num, i, num * i);
        i++;
    } while (i <= 10);
    return 0;
}
