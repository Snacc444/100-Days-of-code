#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

// returns the structure of the student with the highest marks
struct Student findTopper(struct Student students[], int n) {
    int top = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[top].marks) {
            top = i;
        }
    }
    return students[top];
}

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    for (int i = 0; i < n; i++) {
        printf("Student %d - Name Roll Marks: ", i + 1);
        scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks);
    }

    struct Student topper = findTopper(students, n);

    printf("Top Student: %s | Roll: %d | Marks: %g\n",
           topper.name, topper.roll_no, topper.marks);

    return 0;
}