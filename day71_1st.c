#include <stdio.h>

int main() {
    FILE *fp;
    char name[100];
    int age;

    // open the file in write mode
    fp = fopen("info.txt", "w");
    if (fp == NULL) {
        printf("Error: could not create the file.\n");
        return 1;
    }

    printf("Enter name: ");
    scanf("%99s", name);
    printf("Enter age: ");
    scanf("%d", &age);

    // write the data to the file
    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Age: %d\n", age);

    fclose(fp);

    printf("File created successfully! Data written to info.txt\n");
    return 0;
}