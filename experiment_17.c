#include <stdio.h>

static void print_int_array(const int *arr, size_t len, const char *name) {
    for (size_t i = 0; i < len; i++) {
        printf("\nThe value of %s of index %zu is %d", name, i, arr[i]);
        printf("\nAnd address is %p", (const void *)&arr[i]);
    }
}

static void print_float_array(const float *arr, size_t len, const char *name) {
    for (size_t i = 0; i < len; i++) {
        printf("\nThe value of %s of index %zu is %f", name, i, arr[i]);
        printf("\nAnd address is %p", (const void *)&arr[i]);
    }
}

static void print_char_array(const char *arr, size_t len, const char *name) {
    for (size_t i = 0; i < len; i++) {
        printf("\nThe value of %s of index %zu is %c", name, i, arr[i]);
        printf("\nAnd address is %p", (const void *)&arr[i]);
    }
}

int main(void) {
    int var[5] = {10, 20, 30, 40, 50};
    float var2[5] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f};
    char var3[5] = {'A', 'B', 'C', 'D', 'E'};

    print_int_array(var, 5, "var");
    printf("\n");
    print_float_array(var2, 5, "var2");
    printf("\n");
    print_char_array(var3, 5, "var3");
    return 0;
}
