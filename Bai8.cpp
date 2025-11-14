#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pw[200];
    int hasUpper = 0,hasLower = 0,hasDigit = 0,hasSpecial = 0,i;

    printf("Nhap mat khau: ");
    fgets(pw, sizeof(pw), stdin);

    pw[strcspn(pw, "\n")] = 0;

    int length = strlen(pw);

    for (i = 0; i < length; i++) {
        char c = pw[i];

        if (isupper(c))
            hasUpper = 1;
        else if (islower(c))
            hasLower = 1;
        else if (isdigit(c))
            hasDigit = 1;
        else
            hasSpecial = 1;
    }

    if (length >= 8 &&
        hasUpper == 1 &&
        hasLower == 1 &&
        hasDigit == 1 &&
        hasSpecial == 1)
    {
        printf("Hop le\n");
    }
    else {
        printf("Khong hop le\n");
    }

    return 0;
}

