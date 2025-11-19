#include <stdio.h>
#include <string.h>

int main() {
    char emails[][100] = {
        "user@gmail.com",
        "john.doe@company.org",
        "invalid-email",
        "admin@university.edu"
    };

    int n = 4;

    for (int i = 0; i < n; i++) {
        char email[100];
        strcpy(email, emails[i]);

        printf("Email: %s\n", email);

        int len = strlen(email);
        int atIndex = -1;

        // Find index of '@'
        for (int j = 0; j < len; j++) {
            if (email[j] == '@') {
                atIndex = j;
                break;
            }
        }

        // If no '@' found → invalid email
        if (atIndex == -1) {
            printf("Domain: Invalid email\n\n");
        }
        else {
            printf("Domain: ");
            for (int j = atIndex + 1; j < len; j++) {
                printf("%c", email[j]);
            }
            printf("\n\n");
        }
    }

    return 0;
}
