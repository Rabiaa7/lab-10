#include <stdio.h>
#include <string.h>

int main() {
    char text[200] = "Hello World 123! Programming is fun.";

    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    int total = strlen(text);

    for (int i = 0; i < total; i++) {
        char ch = text[i];

        if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
            ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U') {
            vowels++;
            }

        else if (ch >= '0' && ch <= '9') {
            digits++;
        }

        else if (ch == ' ') {
            spaces++;
        }

        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            consonants++;
        }
    }

    printf("Text: %s\n\n", text);
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    printf("Total characters: %d\n", total);

    return 0;
}
