#include <stdio.h>

int main() {
    int n, i, count = 0;

    // Input the number of students
    printf("Enter the number of students: ");
    scanf("%d", &n);

    int marks[n];

    // Input marks
    printf("Enter the marks of each student:\n");
    for (i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    // Check for students who scored 99
    printf("\nStudents who scored 99:\n");
    for (i = 0; i < n; i++) {
        if (marks[i] == 99) {
            printf("→ Student %d\n", i + 1);
            count++;
        }
    }

    // Display total count
    if (count == 0)
        printf("No student scored 99.\n");
    else
        printf("\nTotal number of students who scored 99: %d\n", count);

    return 0;
}