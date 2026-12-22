#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    int *numbers;
    int max, min;

    // 1. Ask for array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size!\n");
        return 1;
    }

    // 2. Allocate memory dynamically
    numbers = malloc(n * sizeof(int));

    if (numbers == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // 3. Read array elements
    printf("Enter %d integers:\n", n);

    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i);
        scanf("%d", &numbers[i]);
    }

    // 4. Initialize maximum and minimum
    max = numbers[0];
    min = numbers[0];

    // 5. Find maximum and minimum
    for (int i = 1; i < n; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }

        if (numbers[i] < min) {
            min = numbers[i];
        }
    }

    // 6. Display results
    printf("\nArray elements: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }

    printf("\nMaximum value: %d", max);
    printf("\nMinimum value: %d\n", min);

    // 7. Release memory
    free(numbers);
    numbers = NULL;

    return 0;
}
