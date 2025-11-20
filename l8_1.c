#include <stdio.h>

int main() {
    FILE *fp;
    char filename[50];
    char buffer[200];

    // Ask user to enter file name
    printf("Enter the file name: ");
    scanf("%s", filename);

    // Open file in read mode
    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }

    printf("\n--- File Contents ---\n");

    // Read file line by line using fgets()
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }

    fclose(fp); // Close file
    return 0;
}
