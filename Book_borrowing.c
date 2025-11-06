/*
Name: Winnie Wanjiku Karumbo
Registration No: CT101/G/26512/25
Course: Computer Science
Date: 6th November 2025
Program: Library book borrowing record system
*/

#include <stdio.h>

int main() {
    FILE *file;
    char title[100];

    // Open file in append mode to avoid deleting existing records
    file = fopen("borrowed_books.txt", "a");
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter the title of the book borrowed: ");
    fgets(title, sizeof(title), stdin); // read book title (allows spaces)

    // Write the title to the file
    fprintf(file, "%s", title);

    // Close the file
    fclose(file);

    printf("Book title successfully stored in borrowed_books.txt!\n");

    return 0;
}
