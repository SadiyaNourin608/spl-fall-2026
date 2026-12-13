#include<stdio.h>
int main(){
int A[100][100];
int m,n,i,j;
printf("Enter row and column: ");
scanf("%d %d",&m,&n);
printf("Enter array elements: ");
for(i=0; i<m; i++){
    for(j=0; j<n; j++){
        scanf("%d", &A[i][j]);
    }
}
printf("Row-wise: ");
for(j=0; j<n; j++){
    for(i=0; i<m; i++){
        printf("%d ", A[i][j]);
    }
}

return 0;

}
