#include <stdio.h>
#include <string.h>
typedef struct {
    char name[50];
    int age;
    float average;
} Student;
int main(void) {
    Student s;
    printf("Enter student name: ");
    if (!fgets(s.name, sizeof s.name, stdin)) return 1;
    s.name[strcspn(s.name, "\n")] = '\0';
    printf("Enter age and average: ");
    if (scanf("%d %f", &s.age, &s.average) != 2) return 1;
    printf("\nName: %s\nAge: %d\nAverage: %.2f\n", s.name, s.age, s.average);
    return 0;
}
