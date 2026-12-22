#include <stdio.h>

int main() {
    char str[100];
    int i,len = 0;
    int upper = 0, lower = 0, digit = 0, symbol = 0;
    printf("Enter password: ");
    scanf("%s", str);
    for (i = 0; str[i] != '\0'; i++) {
        len++;

        if (str[i] >= 'A' && str[i] <= 'Z')
            upper = 1;
        else if (str[i] >= 'a' && str[i] <= 'z')
            lower = 1;
        else if (str[i] >= '0' && str[i] <= '9')
            digit = 1;
        else
            symbol = 1;
    }
    if (len >= 8 && upper == 1 && lower == 1 && digit == 1 && symbol == 1)
        printf("Strong");
    else
        printf("Weak");

    return 0;
}
