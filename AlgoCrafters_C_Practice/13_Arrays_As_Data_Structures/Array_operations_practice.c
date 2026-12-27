#include <stdio.h>

#define CAPACITY 10

int main(void) {
    int numbers[CAPACITY] = {10, 20, 30, 40, 50};
    int n = 5;
    int pos, value, found = 0;

    // 1. Display the original array
    printf("Original array: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }

    // 2. Insert an element
    printf("\n\nEnter insertion position (0-%d): ", n);
    scanf("%d", &pos);

    if (pos >= 0 && pos <= n && n < CAPACITY) {
        printf("Enter value to insert: ");
        scanf("%d", &value);

        for (int i = n; i > pos; i--) {
            numbers[i] = numbers[i - 1];
        }

        numbers[pos] = value;
        n++;

        printf("Insertion successful!\n");
    } else {
        printf("Invalid position or array is full!\n");
    }

    // 3. Delete an element
    printf("\nEnter deletion position (0-%d): ", n - 1);
    scanf("%d", &pos);

    if (pos >= 0 && pos < n) {
        for (int i = pos; i < n - 1; i++) {
            numbers[i] = numbers[i + 1];
        }

        n--;

        printf("Deletion successful!\n");
    } else {
        printf("Invalid position!\n");
    }

    // 4. Search for a value
    printf("\nEnter value to search: ");
    scanf("%d", &value);

    found = 0;

    for (int i = 0; i < n; i++) {
        if (numbers[i] == value) {
            printf("Value found at index %d.\n", i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Value not found!\n");
    }

    // 5. Update an element
    printf("\nEnter position to update (0-%d): ", n - 1);
    scanf("%d", &pos);

    if (pos >= 0 && pos < n) {
        printf("Enter new value: ");
        scanf("%d", &value);

        numbers[pos] = value;

        printf("Update successful!\n");
    } else {
        printf("Invalid position!\n");
    }

    // 6. Display final array
    printf("\nFinal array: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }

    printf("\n");

    return 0;
}