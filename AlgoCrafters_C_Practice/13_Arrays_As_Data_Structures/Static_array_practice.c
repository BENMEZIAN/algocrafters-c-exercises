#include <stdio.h>

int main(void) {
    int numbers[5] = {10, 20, 30, 40, 50};
    int value, position, newValue;
    int found = 0;

    // 1. Display array elements
    printf("Array elements:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }

    // 2. Search for a value
    printf("\n\nEnter a value to search: ");
    scanf("%d", &value);

    for (int i = 0; i < 5; i++) {
        if (numbers[i] == value) {
            printf("Value found at index %d.\n", i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Value not found.\n");
    }

    // 3. Update an element
    printf("\nEnter the index to update (0-4): ");
    scanf("%d", &position);

    if (position >= 0 && position < 5) {
        printf("Enter the new value: ");
        scanf("%d", &newValue);

        numbers[position] = newValue;

        printf("Element updated successfully!\n");
    } else {
        printf("Invalid index!\n");
    }

    // 4. Display updated array
    printf("\nUpdated array:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }

    printf("\n");

    return 0;
}
