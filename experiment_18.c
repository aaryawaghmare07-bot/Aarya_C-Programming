#include <stdio.h>

int main(void) {
    int var1[5] = {0};
    float var2[5] = {0.0f};
    char var3[5] = {0};

    for (int i = 0; i < 5; i++) {
        printf("Enter your integer value: ");
        if (scanf("%d", &var1[i]) != 1) {
            return 1;
        }
    }
    for (int i = 0; i < 5; i++) {
        printf("At index %d:\nThe value of var1 of index %d is %d and address is %p\n",
               i, i, var1[i], (const void *)&var1[i]);
    }

    printf("\n\n");

    int j = 0;
    while (j < 5) {
        printf("Enter your float/decimal value: ");
        if (scanf("%f", &var2[j]) != 1) {
            return 1;
        }
        j++;
    }
    j = 0;
    while (j < 5) {
        printf("At index %d:\nThe value of var2 of index %d is %f and address is %p\n",
               j, j, var2[j], (const void *)&var2[j]);
        j++;
    }

    printf("\n\n");

    int k = 0;
    do {
        printf("Enter your character value: ");
        if (scanf(" %c", &var3[k]) != 1) {
            return 1;
        }
        k++;
    } while (k < 5);

    k = 0;
    do {
        printf("At index %d:\nThe value of var3 of index %d is %c and address is %p\n",
               k, k, var3[k], (const void *)&var3[k]);
        k++;
    } while (k < 5);

    return 0;
}
