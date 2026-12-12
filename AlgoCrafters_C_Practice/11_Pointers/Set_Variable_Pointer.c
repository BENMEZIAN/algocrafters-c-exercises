#include <stdio.h>

int main() {
    int number = 10;
    int *ptr = &number;

    // Display original information
    printf("Original value: %d\n", number);
    printf("Memory address: %p\n", (void *)ptr);
    printf("Value through pointer: %d\n", *ptr);

    // Modify the variable using the pointer
    *ptr = 50;

    // Display updated value
    printf("\nAfter modification:\n");
    printf("New value: %d\n", number);
    printf("Value through pointer: %d\n", *ptr);

    return 0;
}