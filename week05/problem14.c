#include<stdio.h>
int main(){
    char str[100], temp;
    int i,j;
    printf("Enter a string: ");
    gets(str);
    for(i=0; str[i]!='\0'; i++){
 }
 for(j=0, i=i-1; j<i;j++,i--){
    temp=str[j];
    str[j]=str[i];
    str[i]=temp;
 }
 printf("Reverse string= %s",str);
 return 0;
}
