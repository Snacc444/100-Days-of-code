#include <stdio.h>

int main() {
    FILE *src, *dest;
    char srcName[100], destName[100];
    int ch;

    printf("Enter source file name: ");
    scanf("%99s", srcName);
    printf("Enter destination file name: ");
    scanf("%99s", destName);

    // open the source file in read mode
    src = fopen(srcName, "r");
    if (src == NULL) {
        printf("Error: could not open %s\n", srcName);
        return 1;
    }

    // open (or create) the destination file in write mode
    dest = fopen(destName, "w");
    if (dest == NULL) {
        printf("Error: could not create %s\n", destName);
        fclose(src);
        return 1;
    }

    // copy character by character until EOF
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully to %s\n", destName);
    return 0;
}