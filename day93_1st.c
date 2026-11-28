#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    // read details of all students
    for (int i = 0; i < n; i++) {
        printf("Student %d - Name Roll Marks: ", i + 1);
        scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks);
    }

    // find the index of the highest marks
    int top = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[top].marks) {
            top = i;
        }
    }

    printf("Topper: %s (Marks: %g)\n", students[top].name, students[top].marks);

    return 0;
}