#include <stdio.h>

int main() {
    char name[50];
    int marks[5], total = 0;
    float average;

    printf("Enter student name: ");
    scanf("%49s", name);

    printf("Enter marks in 5 subjects:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    average = total / 5.0;

    printf("\nStudent Name: %s\n", name);
    printf("Total Marks: %d\n", total);
    printf("Average: %.2f\n", average);
if (average >= 90) printf("Grade: A\n");
    else if (average >= 75) printf("Grade: B\n");
    else if (average >= 50) printf("Grade: C\n");
    else printf("Grade: F\n

    return 0;
}