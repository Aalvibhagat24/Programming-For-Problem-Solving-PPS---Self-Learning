
#include <stdio.h>  // Header file for input/output and file-handling functions

int main()
{
    int n = 3;           // Number of student records to be stored
    int rollNo;          // Variable to store student's roll number
    char name[50];       // Character array to store student's name
    float marks;         // Variable to store student's marks

    // STEP 1: WRITING MULTIPLE STUDENT RECORDS INTO A FILE

    // fopen() opens the file "class_records.txt" in write mode ("w").
    // If the file does not exist, it creates a new file.
    // If the file already exists, its previous content is erased.
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file was opened successfully.
    // fopen() returns NULL if the file cannot be opened.
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;  // Terminate the program if file opening fails
    }

    // Display a message asking the user to enter student details.
    printf("--- Enter Details for %d Students ---\n", n);

    // Loop runs three times to accept details of three students.
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        // Accept the student's roll number.
        scanf("%d", &rollNo);

        // Accept the student's name.
        // %49s prevents the input from exceeding the array size.
        scanf("%49s", name);

        // Accept the student's marks.
        scanf("%f", &marks);

        // fprintf() writes formatted data into the file.
        // Each student's record is stored on a separate line.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // fclose() closes the file after writing all student records.
    // It also ensures buffered data is written to the file.
    fclose(file);

    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");


    // STEP 2: READING STUDENT RECORDS FROM THE FILE

    // fopen() reopens the same file in read mode ("r").
    // Read mode allows us to retrieve the stored information.
    file = fopen("class_records.txt", "r");

    // Check whether the file was opened successfully for reading.
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;  // Terminate if the file cannot be opened
    }

    // Display a heading before showing the stored records.
    printf("--- Reading Records from class_records.txt ---\n");

    // Character array used to temporarily store each line read from the file.
    char buffer[150];

    // fgets() reads one line at a time from the file.
    // It stops when a newline is encountered, the buffer is full,
    // or the end of the file (EOF) is reached.
    // The loop continues as long as fgets() successfully reads a line.
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // Display the line read from the file on the screen.
        printf("%s", buffer);
    }

    // fclose() closes the file after reading all the records.
    fclose(file);

    // Return 0 indicates that the program executed successfully.
    return 0;
}
