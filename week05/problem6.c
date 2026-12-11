#include<stdio.h>
int main(){
int n,i,sum=0;
printf("Enter the size of array: ");
scanf("%d",&n);
int A[n];
printf("Enter %d integers: ",n);
for (i=0; i<n; i++){
    scanf("%d",&A[i]);
    sum=sum+A[i];
}
printf("Sum = %d",sum);
return 0;




}

