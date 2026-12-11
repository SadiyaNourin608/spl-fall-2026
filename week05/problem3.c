#include<stdio.h>
int factorial ( int a ){
    int fact =1;
    for ( int i=a; i>=1; i--){
       fact=fact*i;
    }
    return fact;
}
int main(){
int a;
printf("Enter the value of a :");
scanf("%d",&a);
int fact_result= factorial (a);
printf("Factorial of %d is %d",a, fact_result);
return 0;



}