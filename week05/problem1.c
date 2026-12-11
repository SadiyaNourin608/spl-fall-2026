#include<stdio.h>
int sum( int a, int b){
int c= a+b;
return c;
}
int main(){
int a,b;
printf("Enter a value for a :");
scanf("%d",&a);
printf("Enter a value for b :");
scanf("%d",&b);
int Sum= sum(a,b);
printf("Sum=%d\n",Sum);
return 0;
}