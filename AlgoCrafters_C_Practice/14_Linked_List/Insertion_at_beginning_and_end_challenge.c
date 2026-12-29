#include <stdio.h>
#include <stdlib.h>

// Define Node
typedef struct Node {
    int data;
    struct Node *next;
} Node;

// Function declarations
Node *createNode(int value);
void insertBeginning(Node **head, int value);
void insertEnd(Node **head, int value);
void display(Node *head);
void freeList(Node *head);

int main(void) {
    Node *head = NULL;
    int value;

    // 1. Insert at the beginning
    printf("Enter value to insert at beginning: ");
    scanf("%d", &value);

    insertBeginning(&head, value);

    // 2. Insert at the end
    printf("Enter value to insert at end: ");
    scanf("%d", &value);

    insertEnd(&head, value);

    // 3. Display the linked list
    printf("\nLinked List:\n");
    display(head);

    // 4. Release memory
    freeList(head);
    head = NULL;

    return 0;
}

// Create a new node
Node *createNode(int value) {
    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}

// Insert at the beginning
void insertBeginning(Node **head, int value) {
    Node *newNode = createNode(value);

    if (newNode == NULL)
        return;

    newNode->next = *head;
    *head = newNode;
}

// Insert at the end
void insertEnd(Node **head, int value) {
    Node *newNode = createNode(value);

    if (newNode == NULL)
        return;

    // Empty list
    if (*head == NULL) {
        *head = newNode;
        return;
    }

    // Find the last node
    Node *current = *head;

    while (current->next != NULL) {
        current = current->next;
    }

    // Connect the last node
    current->next = newNode;
}

// Display the linked list
void display(Node *head) {
    Node *current = head;

    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }

    printf("NULL\n");
}

// Free all nodes
void freeList(Node *head) {
    Node *current = head;

    while (current != NULL) {
        Node *temp = current;
        current = current->next;
        free(temp);
    }
}
