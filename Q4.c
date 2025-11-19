#include <stdio.h>
#include <string.h>

int main() {
    char message[] = "Meet me at the park tomorrow";
    char encrypted[200], decrypted[200];
    int i, len = strlen(message);

    for (i = 0; i < len; i++) {
        char ch = message[i];

        if (ch >= 'A' && ch <= 'Z') {
            encrypted[i] = ((ch - 'A' + 3) % 26) + 'A';
        }
        else if (ch >= 'a' && ch <= 'z') {
            encrypted[i] = ((ch - 'a' + 3) % 26) + 'a';
        }
        else {
            encrypted[i] = ch;
        }
    }
    encrypted[len] = '\0';

    for (i = 0; i < len; i++) {
        char ch = encrypted[i];

        if (ch >= 'A' && ch <= 'Z') {
            decrypted[i] = ((ch - 'A' - 3 + 26) % 26) + 'A';
        }
        else if (ch >= 'a' && ch <= 'z') {
            decrypted[i] = ((ch - 'a' - 3 + 26) % 26) + 'a';
        }
        else {
            decrypted[i] = ch;
        }
    }
    decrypted[len] = '\0';

    printf("Original:   %s\n", message);
    printf("Encrypted:  %s\n", encrypted);
    printf("Decrypted:  %s\n", decrypted);

    return 0;
}
