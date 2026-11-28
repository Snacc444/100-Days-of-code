#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *in, *out;
    int ch;

    // open the input file in read mode
    in = fopen("input.txt", "r");
    if (in == NULL) {
        printf("Error: could not open input.txt\n");
        return 1;
    }

    // open (or create) the output file in write mode
    out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Error: could not create output.txt\n");
        fclose(in);
        return 1;
    }

    // convert each character to uppercase and write it
    while ((ch = fgetc(in)) != EOF) {
        fputc(toupper(ch), out);
    }

    fclose(in);
    fclose(out);

    printf("File converted successfully. Check output.txt\n");
    return 0;
}