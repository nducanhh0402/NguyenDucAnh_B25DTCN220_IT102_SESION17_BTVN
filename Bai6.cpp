#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char word[1000], longest[1000];
    int i = 0, j = 0, max = 0;

    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            word[j++] = str[i];
        } else {
            word[j] = '\0';
            if (j > 0 && j > max) {
                max = j;
                strcpy(longest, word);
            }
            j = 0;
        }
        if (str[i] == '\0') break;
        i++;
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", max);

    return 0;
}

