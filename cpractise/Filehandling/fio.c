#include <stdio.h>

int main(void) {
    FILE *file;
    char line[100];

    /* Write to the     file */
    file = fopen("student.txt", "w");

    if (file == NULL) {
        printf("Error: Could not open the file for writing.\n");
        return 1;
    }

    fprintf(file, "Name: Ravi\n");
    fprintf(file, "Marks: 85\n");
    fclose(file);

    /* Append more data to the file */
    file = fopen("student.txt", "a");

    if (file == NULL) {
        printf("Error: Could not open the file for appending.\n");
        return 1;
    }

    fprintf(file, "Result: Pass\n");
    fclose(file);

    /* Read and display the file */
    file = fopen("student.txt", "r");

    if (file == NULL) {
        printf("Error: Could not open the file for reading.\n");
        return 1;
    }

    printf("File contents:\n");

    while (fgets(line, sizeof(line), file) != NULL) {
        printf("%s", line);
    }

    fclose(file);
    return 0;
}
