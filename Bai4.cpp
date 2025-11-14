#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char c;

    printf("Nhap vao mot chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &c);

    int i, j = 0;
    int len = strlen(str);

    for (i = 0; i < len; i++) {
        if (str[i] != c) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", c, str);

    return 0;
}

