#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char text[500];

    // open the existing file in append mode
    fp = fopen("data.txt", "a");
    if (fp == NULL) {
        printf("Error: could not open data.txt\n");
        return 1;
    }

    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);

    // remove the trailing newline from the input, if any
    text[strcspn(text, "\n")] = '\0';

    // write on a new line at the end of the file
    fprintf(fp, "\n%s", text);

    fclose(fp);

    printf("File updated successfully with appended text.\n");
    return 0;
}