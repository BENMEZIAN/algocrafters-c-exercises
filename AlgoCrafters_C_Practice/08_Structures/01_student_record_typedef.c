#include <stdio.h>
#include <string.h>

// Define the Student structure
typedef struct Student {
  char name[50];
  int age;
  float average;
} Student;


int main(void) {

  // Create a student variable
  Student student;

  // 1. Read the student's name
  printf("Enter student name: ");
  fgets(student.name, sizeof(student.name), stdin);
  // Remove the newline character
  student.name[strcspn(student.name, "\n")] = '\0';

  // 2. Read the student's age
  printf("Enter student age: ");
  scanf("%d", &student.age);

  // 3. Read the student's average
  printf("Enter student average: ");
  scanf("%f", &student.average);

  // 4. Display student information
  printf("\n===== Student Information =====\n");
  printf("Name  : %s\n", student.name);
  printf("Age   : %d\n", student.age);
  printf("Average : %.2f\n", student.average);

  return 0;
}
