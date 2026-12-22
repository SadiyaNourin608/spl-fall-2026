#include <stdio.h>

int main() {
    char str[100];
    int i, j, count, found;
    printf("Enter a word: ");
    scanf("%s", str);
    for (i = 0; str[i] != '\0'; i++) {
        found = 0;
        for (j = 0; j < i; j++) {
            if (str[i] == str[j]) {
                found = 1;
                break;
            }
        }
        if (found == 0) {
            count = 0;
            for (j = 0; str[j] != '\0'; j++) {
                if (str[i] == str[j])
                    count++;
            }
            printf("%c= %d\n", str[i], count);
        }
    }
    return 0;
}
