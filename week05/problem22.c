#include<stdio.h>
int main(){
char str[100] ;
int i,j,k, len=0;
printf("Enter a string: ");
gets(str);
for(i=0; str[i]!='\0'; i++){
    len++;
}
for(i=0; i<len; i++){
    for(j=i+1; j<len; j++){
        if(str[i]==str[j]){
            for(k=j; k<len; k++){
                str[k]=str[k+1];
            }
            len--;
            j--;
        }
    }
}
printf("After removing repeated characters: %s",str);
return 0;


}