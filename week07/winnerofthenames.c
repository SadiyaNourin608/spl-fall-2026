#include <stdio.h>
#include <string.h>

int main() {
    char A[3][100];
    char last[100], longest[100];
    int i, len, max = 0;
    printf("Enter 3 names:\n");
    for (i = 0; i < 3; i++) {
        scanf("%s", A[i]);
    }
    strcpy(last, A[0]);
    strcpy(longest, A[0]);
    for (i = 0; i < 3; i++) {
        if (strcmp(A[i], last) > 0) {
            strcpy(last, A[i]);
        }
        len = strlen(A[i]);
        if (len > max) {
            max = len;
            strcpy(longest, A[i]);
        }
    }
    printf("Last in dictionary order = %s\n", last);
    printf("Longest name = %s", longest);
    return 0;
}
