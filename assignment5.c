
#include <stdio.h>   // Standard I/O library: printf, scanf, FILE, fopen, fprintf, fgets, fclose

int main() {
    int n = 3;          // Total number of students
    int rollNo;         // Stores student's roll number
    char name[50];      // Stores student's name
    float marks;        // Stores student's marks

    /* ---------- STEP 1: WRITE MULTIPLE RECORDS TO A FILE ---------- */

    // FILE pointer is used to access and manage the file.
    // fopen() opens the file in write mode.
    // If the file does not exist, it will be created.
    // If it exists, its old content will be overwritten.
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully.
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;   // Exit if file opening fails
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // Loop runs three times to accept details of three students.
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        // Accept student's roll number.
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept student's name.
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept student's marks.
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // fprintf() writes student details into the file.
        // %.2f displays marks up to two decimal places.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all student records.
    fclose(file);

    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    /* ---------- STEP 2: READ ALL RECORDS FROM THE FILE ---------- */

    // Open the same file in read mode.
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully.
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from class_records.txt ---\n");

    // Character array used to temporarily store file data.
    char buffer[150];

    // fgets() reads the file one line at a time.
    // The loop continues until the end of the file.
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display each line read from the file.
        printf("%s", buffer);
    }

    // Close the file after reading all records.
    fclose(file);

    return 0;   // Program executed successfully
}
