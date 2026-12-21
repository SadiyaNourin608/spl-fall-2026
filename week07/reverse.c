#include <stdio.h>

int main() {
    char str[100];
    int i, len=0;
    printf("Enter a word: ");
scanf("%s", str);
for (i=0; str[i]!='\0'; i++)
{
    len++;
}
printf("Revrese= ");
for(i=len-1; i>=0; i--){
    printf("%c", str[i]);
}
    return 0;
}
