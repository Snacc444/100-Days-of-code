#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100];
    char line[256];

    printf("Enter filename: ");
    scanf("%99s", filename);

    // try to open the file in read mode
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }

    printf("File opened successfully.\n");

    // read and display the content until EOF
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);
    return 0;
}