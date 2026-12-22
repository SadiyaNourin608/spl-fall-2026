#include <stdio.h>

int main() {
    char big[100], small[100];
    int i, j, found = 0;
    printf("Enter big word: ");
    scanf("%s", big);
    printf("Enter small word: ");
    scanf("%s", small);
    for (i = 0; big[i] != '\0'; i++) {
        for (j = 0; small[j] != '\0'; j++) {
            if (big[i + j] != small[j])
                break;
        }
        if (small[j] == '\0') {
            found = 1;
            break;
        }
    }
    if (found == 1)
        printf("Found at %d", i);
    else
        printf("Not Found");
    return 0;
}
