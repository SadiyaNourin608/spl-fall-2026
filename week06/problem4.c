#include <stdio.h>

int main() {
    int A[100],n,i;
    printf("Enter array size: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &A[i]);
    }
    for(i=0; i<n; i++)
    {
        if(A[i] % 3== 0){
            A[i] = -1;
        }
    }
    printf("Updated array: ");
    for(i= 0; i<n; i++){
        printf("%d ", A[i]);
    }
    return 0;
}
