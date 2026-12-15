#include <stdio.h>
#include <stdlib.h>

int main() {

    int n;
    int sum = 0;

    // Read array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid size!\n");
        return 1;
    }

    // Allocate memory
    int *ptr = malloc(n * sizeof(int));

    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Read elements
    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
        sum += ptr[i];
    }

    // Display elements
    printf("\nArray elements:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    // Calculate average
    float average = (float)sum / n;

    printf("\n\nSum = %d\n", sum);
    printf("Average = %.2f\n", average);

    // Release memory
    free(ptr);
    ptr = NULL;

    return 0;
}
