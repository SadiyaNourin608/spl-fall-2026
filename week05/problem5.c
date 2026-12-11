#include <stdio.h>
int main(){
int n,i;
printf("Enetr the size of array: ");
scanf("%d", &n);
int A[n];
printf("Enter %d intergers: ",n);
for (i=0; i<n ;i++){
    scanf("%d",&A[i]);
}
printf("Reverse order: ");
for (i=n-1;i>=0;i--){
    printf("%d ",A[i]);
}
return 0;
}

    