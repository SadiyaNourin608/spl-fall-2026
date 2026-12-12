#include<stdio.h>
#include<string.h>
int main(){
char str[100],words[20][30],temp[30];
int i, j,  count=0;
printf("Enter a string: ");
scanf("%[^\n]",str);
i=0;
while(str[i]!='\0'){
    j=0;
    while(str[i]!=' ' && str[i]!='\0'){
        words[count][j]=str[i];
        i++;
        j++;
    }
    words[count][j]='\0';
    count++;
    while(str[i]==' '){
        i++;
    }
}
for(i=0; i<count/2; i++){
    strcpy(temp, words[i]);
    strcpy(words[i], words[count-1-i]);
    strcpy(words[count-1-i], temp);
}
for(i=0; i<count; i++){
    printf("%s",words[i]);
    if(i<count-1){
        printf(" ");
    }
}
return 0;
}