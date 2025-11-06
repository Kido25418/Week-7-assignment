/*
Name: Winnie Wanjiku Karumbo
Registration No: CT101/G/26512/25
Course: Computer Science
Date: 6th November 2025
Program: Student Examination Results Reader
*/

#include <stdio.h>
#include <stdlib.h>

// Define structure to hold student information
struct Student {
    char name[50];
    char regNo[20];
    float totalMarks;
};

int main() {
    FILE *file;
    struct Student student;

    // Open the binary file for reading
    file = fopen("results.dat", "rb");
    if (file == NULL) {
        printf("Error: Could not open results.dat\n");
        return 1;
    }

    printf("Student Examination Results:\n");
    printf("-----------------------------------------\n");

    // Read and display each record
    while (fread(&student, sizeof(struct Student), 1, file)) {
        printf("Name: %s\n", student.name);
        printf("Registration No: %s\n", student.regNo);
        printf("Total Marks: %.2f\n", student.totalMarks);
        printf("-----------------------------------------\n");
    }

    fclose(file);
    return 0;
}
