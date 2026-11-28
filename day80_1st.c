#include <stdio.h>

int main() {
    FILE *fp;
    int n;
    char name[50];
    int roll;
    float marks;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // ---------- write records to the file ----------
    fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error: could not create students.txt\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        printf("Student %d - Name Roll Marks: ", i);
        scanf("%49s %d %f", name, &roll, &marks);
        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }
    fclose(fp);

    // ---------- read records back from the file ----------
    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error: could not open students.txt\n");
        return 1;
    }

    printf("\nStudent records:\n");
    while (fscanf(fp, "%49s %d %f", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %g\n", name, roll, marks);
    }
    fclose(fp);

    return 0;
}