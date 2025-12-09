#include <stdio.h>
#include "array2d.h"

// Print a 2D array using a single pointer
void print_array(int *arr, int width, int height) {
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            printf("%d ", arr[i * width + j]);
        }
        printf("\n");
    }
}

int main() {
    // Example 3x3 array
    int width = 3, height = 3;
    int arr[] = {
        1, 2, 3,
        4, 5, 6,
        7, 8, 9
    };

    printf("Printing 3x3 array:\n");
    print_array(arr, width, height);

    return 0;
}
