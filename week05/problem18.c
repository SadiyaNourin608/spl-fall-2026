#include<stdio.h>
int main (){
char str[100],ch;
int i,count=0;
printf("Enter a string : ");
gets(str);
printf("Enter a charcter : ");
scanf("%c", &ch);
for(i=0; str[i]!='\0'; i++){
    if(str[i]==ch || str[i]==ch-1 || str[i]==ch+1){
        count++;
    }
}

printf("Total occourance =%d ",count);
return 0;




}