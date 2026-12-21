#include <stdio.h>

int main() {
    char str[100];
    int i, len=0, flag=1;
    printf("Enetr a word: ");
scanf("%s", str);
for(i=0; str[i]!='\0'; i++)
len++;
for(i=0; i<len/2; i++)
{
    if(str[i]!=str[len-1-i]){
        flag=0;
        break;
    }
}
if(flag==1)
printf("Palindrome");
else 
printf("Not Palindrome");
    return 0;
}
