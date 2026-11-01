//Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.

#include <stdio.h>
#include <string.h>

struct Student {
    char name[100];
    int rollNumber;
    float marks;
};

int main() {
    FILE *file = fopen("students.txt", "w");
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    struct Student students[5] = {
        {"Alice", 1, 85.5},
        {"Bob", 2, 90.0},
        {"Charlie", 3, 78.5},
        {"Diana", 4, 92.0},
        {"Eve", 5, 88.5}
    };

    for (int i = 0; i < 5; i++) {
        fprintf(file, "%s %d %.2f\n", students[i].name, students[i].rollNumber, students[i].marks);
    }

    fclose(file);

    file = fopen("students.txt", "r");
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    struct Student readStudent;
    printf("Student Records:\n");
    while (fscanf(file, "%99s %d %f", readStudent.name, &readStudent.rollNumber, &readStudent.marks) == 3) {
        printf("Name: %s, Roll Number: %d, Marks: %.2f\n", readStudent.name, readStudent.rollNumber, readStudent.marks);
    }

    fclose(file);
    return 0;
}