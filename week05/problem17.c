#include<stdio.h>
int main(){
    char str[100], temp;
    int i,j;
    printf("Enter a string: ");
    gets(str);
    for(i=0; str[i]!='\0'; i++)
    { for (j=i+1; str[j]!='\0'; j++){
        if(str[i]>str[j]){
    temp=str[j];
    str[j]=str[i];
    str[i]=temp;
 }
    }
    }
 printf("Sorted string= %s",str);
 return 0;
}
