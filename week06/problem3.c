#include <stdio.h>

int main() {
    int A[100],n,i;
    printf("Enter array size: ");
scanf("%d",&n);
printf("Enter array elements: ");
for (i=0; i<n; i++){
    scanf("%d", &A[i]);
}
printf("Reverse order: ");
for(i=n-1; i>=0; i--){
    printf("%d ", A[i]);
}
    return 0;
}
