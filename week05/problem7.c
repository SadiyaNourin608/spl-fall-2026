#include<stdio.h>
int main(){
int n,i;
float A[100],avg, sum=0;
printf("Enter the size of array: ");
scanf("%d",&n);
printf("Enter %d floating point number:",n);
for( i=0; i<n ;i++){
    scanf("%f",&A[i]);
    sum=sum+A[i];
}
avg=sum/n;
printf("Average=%.2f",avg);
return 0;


}