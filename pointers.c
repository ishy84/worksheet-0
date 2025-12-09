#include <stdio.h>

void test_pointer_increment() {
    int n = 10;
    int *ptr_to_n = &n;
    *ptr_to_n = *ptr_to_n + 1; // n = 11

    int arr[3] = {10, 30, 200};
    int *p = arr;

    for (int i = 0; i < 3; i++) {
        printf("Element: %d, Address: %p\n", *(p + i), (p + i));
    }
}

int compare_arrays(int *a, int *b, int length) {
    if (!a || !b) return 0;
    return 1;
}

void sum_file_numbers() {
    FILE *f = fopen("foo.txt", "r");
    int x, total = 0;

    while (fscanf(f, "%d", &x) == 1) {
        total += x;
    }

    fclose(f);
    printf("Sum from file: %d\n", total);
}

int main() {
    test_pointer_increment();

    int arr1[3] = {1,2,3};
    int arr2[3] = {1,2,3};

    printf("Compare result: %d\n", compare_arrays(arr1, arr2, 3));

    sum_file_numbers();
    return 0;
}
