#include<stdio.h>
#include<string.h>
int main(){
char str[100], word[20];
int i ,j, count=0, found=1;
printf("Enter a string: ");
gets(str);
printf("Enter a word: ");
gets(word);
for(i=0; str[i]!='\0'; i++){
    if(i==0 || str[i-1]==' '){
        found=1;
    for (j=0; word[j]!='\0'; j++){
    if(str[i+j]!= word[j]){
        found=0;
        break;
    }
}
if( found==1 && (str[i+j]== ' ' || str[i+j]=='\0')){
    count++;
        }
     }
}
printf("Total occurances = %d ",count);
return 0;



}