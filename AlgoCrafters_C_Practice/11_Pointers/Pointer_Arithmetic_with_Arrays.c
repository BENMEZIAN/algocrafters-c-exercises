#include <stdio.h>
#include <stddef.h> // Required for ptrdiff_t

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};

    int *ptr = numbers;
    int *p1 = &numbers[1];
    int *p2 = &numbers[4];

    // Display elements using pointer arithmetic
    printf("Array elements:\n");

    for (int i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));
    }

    // Display elements in reverse order
    printf("\n\nReverse order:\n");

    ptr = &numbers[4];

    for (int i = 0; i < 5; i++) {
        printf("%d ", *ptr);
        ptr--;
    }

    // Calculate distance between pointers
    ptrdiff_t diff = p2 - p1; 
    
    printf("\n\nDistance between pointers: %td\n", diff);

    return 0;
}
