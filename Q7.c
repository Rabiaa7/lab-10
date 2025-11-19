#include <stdio.h>
#include <string.h>

int main() {
    char students[4][20] = {"Alice", "Bob", "Charlie", "Diana"};

    char courses[4][5][20] = {
        {"Math", "Physics", "Chemistry"},
        {"Biology", "Physics"},
        {"History", "Math", "Physics", "English"},
        {"Math", "Chemistry", "Biology", "Physics"}
    };

    int courseCounts[4] = {3, 2, 4, 4};

    int n = 4;

    printf("Student Course Registrations:\n\n");
    for (int i = 0; i < n; i++) {
        printf("%s: ", students[i]);
        for (int j = 0; j < courseCounts[i]; j++) {
            printf("%s", courses[i][j]);
            if (j != courseCounts[i]-1) printf(", ");
        }
        printf("\n");
    }

    printf("\n");

    char searchCourse[20];
    printf("Enter a course to find students: ");
    scanf("%s", searchCourse);

    printf("Students taking %s:\n", searchCourse);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < courseCounts[i]; j++) {
            if (strcmp(courses[i][j], searchCourse) == 0) {
                printf("- %s\n", students[i]);
                break;
            }
        }
    }

    printf("\n");

    printf("Overloaded students (more than 3 courses):\n");
    for (int i = 0; i < n; i++) {
        if (courseCounts[i] > 3) {
            printf("- %s (%d courses)\n", students[i], courseCounts[i]);
        }
    }

    return 0;
}
