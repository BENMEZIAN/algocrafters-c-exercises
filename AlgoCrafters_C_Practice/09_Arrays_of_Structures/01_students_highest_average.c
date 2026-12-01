#include <stdio.h>
#include <string.h>
#define COUNT 5
typedef struct {
    char name[50];
    int age;
    float average;
} Student;
int main(void) {
    Student students[COUNT];
    int best = 0;
    for (int i = 0; i < COUNT; ++i) {
        printf("\nStudent %d name: ", i + 1);
        if (!fgets(students[i].name, sizeof students[i].name, stdin)) return 1;
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        printf("Age: ");
        if (scanf("%d", &students[i].age) != 1) return 1;
        printf("Average: ");
        if (scanf("%f", &students[i].average) != 1) return 1;
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        if (students[i].average > students[best].average) best = i;
    }
    puts("\nAll student records:");
    for (int i = 0; i < COUNT; ++i)
        printf("%s | age %d | average %.2f\n",
               students[i].name, students[i].age, students[i].average);
    printf("\nHighest average: %s (%.2f)\n",
           students[best].name, students[best].average);
    return 0;
}
