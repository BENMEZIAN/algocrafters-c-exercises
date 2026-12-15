#include <stdio.h>
#include <stdlib.h>

int main() {

    int n, extra;
    int sum = 0;

    // Initial array size
    printf("Enter initial number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid size!\n");
        return 1;
    }

    // Allocate and initialize memory
    int *ptr = calloc(n, sizeof(int));

    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Read initial elements
    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    // Ask for additional elements
    printf("How many elements do you want to add? ");
    scanf("%d", &extra);

    if (extra < 0) {
        printf("Invalid number!\n");
        free(ptr);
        return 1;
    }

    // Resize memory
    if (extra > 0) {

        int *temp = realloc(ptr, (n + extra) * sizeof(int));

        if (temp == NULL) {
            printf("Memory reallocation failed!\n");
            free(ptr);
            return 1;
        }

        ptr = temp;

        // Read additional elements
        printf("Enter %d additional elements:\n", extra);

        for (int i = n; i < n + extra; i++) {
            scanf("%d", &ptr[i]);
        }
    }

    // Update total size
    n = n + extra;

    // Display complete array and calculate sum
    printf("\nComplete array:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
        sum += ptr[i];
    }

    printf("\n\nTotal elements: %d\n", n);
    printf("Sum = %d\n", sum);

    // Release memory
    free(ptr);
    ptr = NULL;

    return 0;
}
