#include <stdio.h>
#include <string.h>

#define COUNT 5

// 1. Define the Student structure
typedef struct Student{
    char name[50];
    int age;
    float average;
} Student;

int main(void) {

    // 2. Declare an array of structures
    Student students[COUNT];

    int best = 0;

    // 3. Read information for all students
    for (int i = 0; i < COUNT; i++) {
        printf("\n--- Student %d ---\n", i + 1);

        // Read student's name
        printf("Name: ");
        fgets(students[i].name,sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0'; // Remove the newline character

        // Read student's age
        printf("Age: ");
        scanf("%d", &students[i].age);
        
        // Read student's average
        printf("Average: ");
        scanf("%f", &students[i].average);

        // Clear remaining characters from the input buffer
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
            // Discard extra characters
        }

        // Find the student with the highest average
        if (students[i].average > students[best].average) {
            best = i;
        }
    }

    // 4. Display all student records
    printf("\n========== STUDENT RECORDS ==========\n");
    for (int i = 0; i < COUNT; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Average: %.2f\n", students[i].average);
    }

    // 5. Display the student with the highest average
    printf("\n========== BEST STUDENT ==========\n");
    printf("Name: %s\n", students[best].name);
    printf("Average: %.2f\n", students[best].average);

    return 0;
}
