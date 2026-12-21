#include <stdio.h>
#include<string.h>

int main() {
    char str[100], small[100];
    int n,i;
    printf("Enter number of words: ");
    scanf("%d",&n);
    printf("Enter word 1: ");
    scanf("%s",small);
    for(i=2; i<=n; i++){
        printf("Enter word %d: ", i);
        scanf("%s", str);
        if(strcmp(str,small)<0){
            strcpy(small, str);
        }
    }
    printf("Smallest word= %s", small);

    return 0;
}
