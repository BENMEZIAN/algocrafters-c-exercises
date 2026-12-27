#include <stdio.h>
#include <stdlib.h>

#define CAPACITY 10

// Function declarations
void display(int arr[], int n);
int insert(int arr[], int n);
int deleteElement(int arr[], int n);
void search(int arr[], int n);
void update(int arr[], int n);
void clearScreen(void);


int main(void) {
    int numbers[CAPACITY] = {10, 20, 30, 40, 50};
    int n = 5;
    int choice;

    do {
        // Clear previous screen
        clearScreen();

        // Display menu
        printf("\n========== ARRAY MANAGEMENT ==========\n");
        printf("1. Display\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. Search\n");
        printf("5. Update\n");
        printf("6. Exit\n");
        printf("======================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Execute selected operation
        switch (choice) {

            case 1:
                display(numbers, n);
                break;

            case 2:
                n = insert(numbers, n);
                break;

            case 3:
                n = deleteElement(numbers, n);
                break;

            case 4:
                search(numbers, n);
                break;

            case 5:
                update(numbers, n);
                break;

            case 6:
                printf("\nExiting program. Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

        // Wait before displaying the menu again
        if (choice != 6) {
            printf("\n\nPress any key to return to the menu...");
            system("pause > nul");
        }

    } while (choice != 6);

    return 0;
}

// 1. Display array
void display(int arr[], int n) {
    if (n == 0) {
        printf("Array is empty!\n");
        return;
    }

    printf("\nArray elements: ");

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

// 2. Insert an element
int insert(int arr[], int n) {
    int pos, value;

    if (n >= CAPACITY) {
        printf("Array is full!\n");
        return n;
    }

    printf("Enter insertion position (0-%d): ", n);

    if (scanf("%d", &pos) != 1) {
        printf("Invalid input!\n");
        return n;
    }

    if (pos < 0 || pos > n) {
        printf("Invalid position!\n");
        return n;
    }

    printf("Enter value: ");

    if (scanf("%d", &value) != 1) {
        printf("Invalid input!\n");
        return n;
    }

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    n++;

    printf("Element inserted successfully!\n");

    return n;
}

// 3. Delete an element
int deleteElement(int arr[], int n) {
    int pos;

    if (n == 0) {
        printf("Array is empty!\n");
        return n;
    }

    printf("Enter deletion position (0-%d): ", n - 1);

    if (scanf("%d", &pos) != 1) {
        printf("Invalid input!\n");
        return n;
    }

    if (pos < 0 || pos >= n) {
        printf("Invalid position!\n");
        return n;
    }

    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n--;

    printf("Element deleted successfully!\n");

    return n;
}

// 4. Search for an element
void search(int arr[], int n) {
    int value, found = 0;

    printf("Enter value to search: ");

    if (scanf("%d", &value) != 1) {
        printf("Invalid input!\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] == value) {
            printf("Value found at index %d.\n", i);
            found = 1;
        }
    }

    if (!found) {
        printf("Value not found!\n");
    }
}

// 5. Update an element
void update(int arr[], int n) {
    int pos, value;

    if (n == 0) {
        printf("Array is empty!\n");
        return;
    }

    printf("Enter position to update (0-%d): ", n - 1);

    if (scanf("%d", &pos) != 1) {
        printf("Invalid input!\n");
        return;
    }

    if (pos < 0 || pos >= n) {
        printf("Invalid position!\n");
        return;
    }

    printf("Enter new value: ");

    if (scanf("%d", &value) != 1) {
        printf("Invalid input!\n");
        return;
    }

    arr[pos] = value;

    printf("Element updated successfully!\n");
}

void clearScreen(void) {
    system("cls");
}