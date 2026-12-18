#include <stdio.h>

int main(void) {
    int num = 0;
    if (scanf("%d", &num) != 1) {
        return 1;
    }

    printf("\nMultiplication Table of %d\n", num);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }
    return 0;
}
