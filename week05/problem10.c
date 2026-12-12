#include<stdio.h>
int main(){
    int i, count=0;
char str[100];
printf("Enter a string : ");
gets(str);
for (i=0; str[i]!='\0'; i++)
{
    count++;
}
printf("Length of the string=%d",count);
return 0;




}
