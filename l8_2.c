#include <stdio.h>

int main() {
    FILE *fp;
    int roll;
    char name[50];
    char choice;

    fp = fopen("students.csv", "w"); // Create/Open CSV file in write mode

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Write column headings (optional but recommended for Excel)
    fprintf(fp, "Roll No,Name\n");

    do {
        // Accept data from user
        printf("Enter Roll No: ");
        scanf("%d", &roll);

        printf("Enter Name: ");
        scanf("%s", name);

        // Write record to CSV file
        fprintf(fp, "%d,%s\n", roll, name);

        // Ask user if they want to continue
        printf("Do you want to enter another record? (y/n): ");
        scanf(" %c", &choice);  // space before %c to avoid buffer issue

    } while (choice == 'y' || choice == 'Y');

    fclose(fp);

    printf("\nRecords saved successfully in 'students.csv'. You can open it in MS-Excel.\n");

    return 0;
}
