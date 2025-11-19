#include <stdio.h>
#include <string.h>

int main() {
    char password[100];
    int len, hasUpper = 0, hasDigit = 0, hasSpecial = 0;

    printf("Enter password: ");
    gets(password);

    len = strlen(password);

    for (int i = 0; i < len; i++) {
        if (password[i] >= 'A' && password[i] <= 'Z')
            hasUpper = 1;

        if (password[i] >= '0' && password[i] <= '9')
            hasDigit = 1;

        if (password[i] == '!' || password[i] == '@' || password[i] == '#'
            || password[i] == '$' || password[i] == '%')
            hasSpecial = 1;
    }

    if (len >= 8 && hasUpper && hasDigit && hasSpecial) {
        printf("Password is Strong.\n");
    } else {
        printf("Password is Weak.\n");

        if (len < 8) printf("Must be at least 8 characters long.\n");
        if (!hasUpper) printf("Must contain an uppercase letter.\n");
        if (!hasDigit) printf("Must contain a digit.\n");
        if (!hasSpecial) printf("Must contain a special character (!,@,#,$,%).\n");
    }

    return 0;
}
