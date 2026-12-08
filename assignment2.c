
#include <stdio.h>
int main() {
    // Declare variables to store user input
    int rollNo;
    char name[50];
    // STEP 1: WRITE DATA TO A FILE
    // Open student.txt in write mode
    FILE *file = fopen("student.txt", "w");
    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    // Get input from the user
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);
    printf("Enter Name: ");
    scanf(" %49[^\n]", name);
    // Write data into student.txt
    fprintf(file, "Roll Number: %d\nName: %s\n",
            rollNo, name);
    // Close the file to save changes
    fclose(file);
    printf("\nData successfully written to student.txt!\n");
  
    // STEP 2: READ DATA FROM THE FILE
    // Open student.txt in read mode
    file = fopen("student.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }
    // Read and display the saved data
    printf("\n--- Reading from student.txt ---\n");

    char buffer[100];

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }
    // Close the file
    fclose(file);
    return 0;
}
