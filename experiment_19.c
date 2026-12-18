#include <stdio.h>

int main(void) {
    int arr[5] = {0};
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        printf("Enter element at index %d: ", i);
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
        sum += arr[i];
    }

    printf("\nSum of all array elements = %d\n", sum);
    return 0;
}
