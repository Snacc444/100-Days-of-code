#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

// accepts a structure as a parameter and prints its members
void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %g\n", s.name, s.roll_no, s.marks);
}

int main() {
    struct Student s;

    printf("Enter Name Roll Marks: ");
    scanf("%49s %d %f", s.name, &s.roll_no, &s.marks);

    printStudent(s);

    return 0;
}