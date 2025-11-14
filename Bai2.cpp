#include <stdio.h>
#include <ctype.h>

int main() {
    int choice;
    char str[100];

    printf("1. Chuyen chuoi sang CHU HOA\n");
    printf("2. Chuyen chuoi sang chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);

    getchar();

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    if (choice == 1) {
        for (int i = 0; str[i] != '\0'; i++) {
            str[i] = toupper(str[i]);
        }
        printf("%s", str);
    }
    else if (choice == 2) {
        for (int i = 0; str[i] != '\0'; i++) {
            str[i] = tolower(str[i]);
        }
        printf("%s", str);
    }
    else {
        printf("Lua chon khong hop le\n");
    }

    return 0;
}

