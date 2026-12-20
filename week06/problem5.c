#include <stdio.h>

int main() {
    int A[100], B[100], n, i;
    printf("Enter array size: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for (i=0; i<n; i++){
        scanf("%d",&A[i]);
    }
    for(i=0; i<n; i++){
        B[i]=A[n-1-i];
    }
    printf("Array A: ");
    for (i=0; i<n; i++){
        printf("%d ", A[i]);
    }
    printf("\nArray B: ");
    for (i=0; i<n; i++){
        printf("%d ", B[i]);
    }

    return 0;
}
