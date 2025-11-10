#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

void addStudent() {
    struct Student student;
    FILE *file = fopen("students.txt", "a");

    printf("Enter Roll Number: ");
    scanf("%d", &student.rollNo);
    printf("Enter Name: ");
    scanf("%s", student.name);
    printf("Enter Marks: ");
    scanf("%f", &student.marks);

    fprintf(file, "%d %s %.2f\n", student.rollNo, student.name, student.marks);
    fclose(file);
    printf("Student record added successfully!\n");
}

void displayStudents() {
    struct Student student;
    FILE *file = fopen("students.txt", "r");

    printf("\nRoll No\tName\tMarks\n");
    printf("-----------------------\n");

    while(fscanf(file, "%d %s %f", &student.rollNo, student.name, &student.marks) != EOF) {
        printf("%d\t%s\t%.2f\n", student.rollNo, student.name, student.marks);
    }
    fclose(file);
}

void searchStudent() {
    struct Student student;
    int rollNo, found = 0;
    FILE *file = fopen("students.txt", "r");

    printf("Enter Roll Number to search: ");
    scanf("%d", &rollNo);

    while(fscanf(file, "%d %s %f", &student.rollNo, student.name, &student.marks) != EOF) {
        if(student.rollNo == rollNo) {
            printf("Student Record Found:\n");
            printf("Roll Number: %d\n", student.rollNo);
            printf("Name: %s\n", student.name);
            printf("Marks: %.2f\n", student.marks);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("Student with roll number %d not found\n", rollNo);
    }
    fclose(file);
}

void deleteStudent() {
    struct Student student;
    int rollNo, found = 0;
    FILE *file = fopen("students.txt", "r");
    FILE *tempFile = fopen("temp.txt", "w");

    printf("Enter Roll Number to delete: ");
    scanf("%d", &rollNo);

    while(fscanf(file, "%d %s %f", &student.rollNo, student.name, &student.marks) != EOF) {
        if(student.rollNo != rollNo) {
            fprintf(tempFile, "%d %s %.2f\n", student.rollNo, student.name, student.marks);
        } else {
            found = 1;
        }
    }

    fclose(file);
    fclose(tempFile);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if(found) {
        printf("Student record deleted successfully!\n");
    } else {
        printf("Student with roll number %d not found\n", rollNo);
    }
}

int main() {
    int choice;

    do {
        printf("\nStudent Management System\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Delete Student\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                deleteStudent();
                break;
            case 5:
                printf("Program exited. Thank you!\n");
                break;
            default:
                printf("Invalid choice. Please try again!\n");
        }
    } while(choice != 5);

    return 0;
}
