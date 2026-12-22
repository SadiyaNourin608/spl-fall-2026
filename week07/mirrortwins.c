#include <stdio.h>

int main() {
    char a[100], b[100];
    int i, len = 0, flag = 1;
    printf("Enter two words: ");
    scanf("%s %s", a, b);
    for (i = 0; a[i] != '\0'; i++)
        len++;
    for (i = 0; i < len; i++) {
        if (a[i] != b[len - 1 - i]) {
            flag = 0;
            break;
        }
    }
    if (flag == 1)
        printf("Twins");
    else
        printf("Not Twins");
    return 0;
}
