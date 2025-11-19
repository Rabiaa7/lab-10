#include <stdio.h>
#include <string.h>

int main() {
    char names[5][20] = {"Alice", "Bob", "Charlie", "Diana", "Eve"};
    int marks[5] = {85, 92, 78, 96, 88};
    int n = 5;

    int highestIndex = 0;
    int total = 0;

    for (int i = 0; i < n; i++) {
        total += marks[i];

        if (marks[i] > marks[highestIndex]) {
            highestIndex = i;
        }
    }

    float average = (float)total / n;

    printf("Student Marks:\n\n");
    printf("%-10s %s\n", "Name", "Marks");
    for (int i = 0; i < n; i++) {
        printf("%-10s %d\n", names[i], marks[i]);
    }

    printf("\nHighest Scorer: %s with %d marks\n", names[highestIndex], marks[highestIndex]);
    printf("Average Marks: %.2f\n", average);

    return 0;
}
