#include<stdio.h>
void n_p_checker ( int a, int b){
if(a>0){
    printf("%d is positive\n",a);}
    else{
        printf("%d is negative\n",a);
    }
if(b>0){
    printf("%d is positive\n",b);
}
    else{
        printf("%d is negative\n",b);
    }  
}
int main(){
int a,b;
printf("Enter a value for a:");
scanf("%d",&a);
printf("Enter a value for b:");
scanf("%d",&b);
n_p_checker(a,b);
return 0;


}



