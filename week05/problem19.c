#include<stdio.h>
int main(){
    char str[100];
    int i,j,flag=1;
    printf("Enetr a string : ");
    gets(str);
for (i=0; str[i]!='\0'; i++){

}
for (j=0, i=i-1; j<i; j++,i--){
    if(str[j]!=str[i]){
        flag=0;
        break;
    }
}
if ( flag== 1){
    printf("Yes,Palindrome");
}
else {
    printf("No, not a Palindrome");
}

return 0;



}