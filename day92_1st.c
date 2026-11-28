#include <stdio.h>

#define N 5

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student students[N];

    // read details of all 5 students
    for (int i = 0; i < N; i++) {
        printf("Student %d - Name Roll Marks: ", i + 1);
        scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks);
    }

    // print all students in a table
    printf("\n%-5s %-15s %-8s %-8s\n", "No.", "Name", "Roll", "Marks");
    printf("-------------------------------------\n");
    for (int i = 0; i < N; i++) {
        printf("%-5d %-15s %-8d %-8g\n",
               i + 1, students[i].name, students[i].roll_no, students[i].marks);
    }

    return 0;
}