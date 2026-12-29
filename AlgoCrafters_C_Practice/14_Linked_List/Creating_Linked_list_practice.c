#include <stdio.h>
#include <stdlib.h>

// Define Node using typedef
typedef struct Node {
    int data;
    struct Node *next;
} Node;

int main(void) {
    Node *head, *second, *third;

    // 1. Allocate memory for three nodes
    head = malloc(sizeof(Node));
    second = malloc(sizeof(Node));
    third = malloc(sizeof(Node));

    // 2. Check memory allocation
    if (head == NULL || second == NULL || third == NULL) {
        printf("Memory allocation failed!\n");

        free(head);
        free(second);
        free(third);

        return 1;
    }

    // 3. Read values from the user
    printf("Enter value for the first node: ");
    scanf("%d", &head->data);

    printf("Enter value for the second node: ");
    scanf("%d", &second->data);

    printf("Enter value for the third node: ");
    scanf("%d", &third->data);

    // 4. Connect the nodes
    head->next = second;
    second->next = third;
    third->next = NULL;

    // 5. Traverse and display the list
    Node *current = head;

    printf("\nLinked List:\n");

    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }

    printf("NULL\n");

    // 6. Release allocated memory
    free(head);
    free(second);
    free(third);

    head = NULL;

    return 0;
}