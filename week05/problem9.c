#include<stdio.h>
int main(){
int A[100],B[100];
int n,m,i,j,found;
printf("Enter the size of A: ");
scanf("%d",&n);
printf("Enter the elements of A: ");
for(i=0; i<n; i++){
    scanf("%d",&A[i]);
}
printf("Enter the size of B: ");
scanf("%d",&m);
printf("Enter the elements of B: ");
for(i=0; i<m; i++){
    scanf("%d",&B[i]);
}
printf("A-B= ");
for(i=0; i<n; i++){
    found=0;
    for(j=0;j<m; j++){
if(A[i]==B[j]){
    found=1;
    break;
}
 }
if(found==0){
    printf("%d ",A[i]);
}
}
return 0;







}