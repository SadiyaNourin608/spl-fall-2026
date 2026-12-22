#include <stdio.h>

int main() {
    char str[100];
    int i;

    printf("Enter a word: ");
    scanf("%s", str);
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] + 3;
            if (str[i] > 'z')
                str[i] = str[i] - 26;
        } else if (str[i] >= 'A' && str[i] <= 'z') {
            str[i] = str[i] + 3;
            if (str[i] > 'Z')
                str[i] = str[i] - 26;
        }
    }
    printf("Coded word = %s", str);
    return 0;
}
