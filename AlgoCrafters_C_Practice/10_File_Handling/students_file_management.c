#include <stdio.h>
#include <string.h>

#define FILE_NAME "students.dat"
#define TEXT_FILE "students.txt"
#define TEMP_FILE "temp.dat"

// 1. Define the Student structure
typedef struct Student{
    int id;
    char name[50];
    int age;
    float average;
} Student;


// 2. Read a line of text
void readLine(char str[], int size) {
    fgets(str, size, stdin);
    str[strcspn(str, "\n")] = '\0';
}


// 3. Read student information
Student readStudent(void) {
    Student s;

    printf("Enter ID: ");
    scanf("%d", &s.id);

    getchar();

    printf("Enter name: ");
    readLine(s.name, sizeof(s.name));

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("Enter average: ");
    scanf("%f", &s.average);

    return s;
}


// 4. Display one student
void displayStudent(Student s) {
    printf("\nID: %d", s.id);
    printf("\nName: %s", s.name);
    printf("\nAge: %d", s.age);
    printf("\nAverage: %.2f\n", s.average);
}


// 5. Check whether an ID already exists
int idExists(int id) {
    FILE *fp = fopen(FILE_NAME, "rb");
    Student s;

    if (fp == NULL)
        return 0;

    while (fread(&s, sizeof(Student), 1, fp) == 1) {
        if (s.id == id) {
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);
    return 0;
}


// 6. Add a student record
void addStudent(void) {
    FILE *fp;
    Student s = readStudent();

    if (idExists(s.id)) {
        printf("\nThis ID already exists!\n");
        return;
    }

    fp = fopen(FILE_NAME, "ab");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    fwrite(&s, sizeof(Student), 1, fp);

    fclose(fp);

    printf("\nStudent added successfully!\n");
}


// 7. Display all student records
void displayAll(void) {
    FILE *fp = fopen(FILE_NAME, "rb");
    Student s;

    if (fp == NULL) {
        printf("\nNo records found!\n");
        return;
    }

    printf("\n===== STUDENT RECORDS =====\n");

    while (fread(&s, sizeof(Student), 1, fp) == 1) {
        displayStudent(s);
    }

    fclose(fp);
}


// 8. Search for a student by ID
void searchStudent(void) {
    FILE *fp = fopen(FILE_NAME, "rb");
    Student s;
    int id, found = 0;

    if (fp == NULL) {
        printf("File not found!\n");
        return;
    }

    printf("Enter student ID: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(Student), 1, fp) == 1) {
        if (s.id == id) {
            displayStudent(s);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nStudent not found!\n");

    fclose(fp);
}


// 9. Update a student record
void updateStudent(void) {
    FILE *fp = fopen(FILE_NAME, "r+b");
    Student s;
    int id, found = 0;

    if (fp == NULL) {
        printf("File not found!\n");
        return;
    }

    printf("Enter student ID to update: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(Student), 1, fp) == 1) {

        if (s.id == id) {
            printf("\nEnter new information:\n");

            getchar();

            printf("Name: ");
            readLine(s.name, sizeof(s.name));

            printf("Age: ");
            scanf("%d", &s.age);

            printf("Average: ");
            scanf("%f", &s.average);

            // Return to the beginning of the record
            fseek(fp, -(long)sizeof(Student), SEEK_CUR);

            // Rewrite the updated record
            fwrite(&s, sizeof(Student), 1, fp);

            found = 1;
            break;
        }
    }

    if (found)
        printf("\nRecord updated successfully!\n");
    else
        printf("\nStudent not found!\n");

    fclose(fp);
}


// 10. Delete a student record
void deleteStudent(void) {
    FILE *fp = fopen(FILE_NAME, "rb");
    FILE *temp;
    Student s;
    int id, found = 0;

    if (fp == NULL) {
        printf("File not found!\n");
        return;
    }

    temp = fopen(TEMP_FILE, "wb");

    if (temp == NULL) {
        printf("Error creating temporary file!\n");
        fclose(fp);
        return;
    }

    printf("Enter student ID to delete: ");
    scanf("%d", &id);

    while (fread(&s, sizeof(Student), 1, fp) == 1) {

        if (s.id == id) {
            found = 1;
        }
        else {
            fwrite(&s, sizeof(Student), 1, temp);
        }
    }

    fclose(fp);
    fclose(temp);

    if (found) {
        remove(FILE_NAME);
        rename(TEMP_FILE, FILE_NAME);
        printf("\nStudent deleted successfully!\n");
    }
    else {
        remove(TEMP_FILE);
        printf("\nStudent not found!\n");
    }
}


// 11. Export binary records to a text file
void exportToText(void) {
    FILE *fp = fopen(FILE_NAME, "rb");
    FILE *txt;
    Student s;

    if (fp == NULL) {
        printf("No records to export!\n");
        return;
    }

    txt = fopen(TEXT_FILE, "w");

    if (txt == NULL) {
        printf("Error creating text file!\n");
        fclose(fp);
        return;
    }

    while (fread(&s, sizeof(Student), 1, fp) == 1) {
        fprintf(txt, "%d | %s | %d | %.2f\n",
                s.id, s.name, s.age, s.average);
    }

    fclose(fp);
    fclose(txt);

    printf("\nRecords exported to students.txt!\n");
}


// 12. Display the text file
void displayTextFile(void) {
    FILE *fp = fopen(TEXT_FILE, "r");
    char line[150];

    if (fp == NULL) {
        printf("Text file not found!\n");
        return;
    }

    printf("\n===== TEXT FILE CONTENTS =====\n");

    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);
}


// 13. Main menu
int main(void) {
    int choice;

    do {
        printf("\n========== STUDENT MANAGEMENT ==========\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Export Records to Text File\n");
        printf("7. Display Text File\n");
        printf("0. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayAll();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                exportToText();
                break;

            case 7:
                displayTextFile();
                break;

            case 0:
                printf("\nGoodbye!\n");
                break;

            default:
                printf("\nInvalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}
