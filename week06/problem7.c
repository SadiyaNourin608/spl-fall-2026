#include <stdio.h>

int main() {
    int A[100], B[100],n,m,i;
    int temp[100],t;
    printf("Enter size of A: ");
    scanf("%d", &n);
    printf("Enter elements of A: ");
    for(i=0; i<n; i++){
        scanf("%d",&A[i]);
    }
    printf("Enetr size of B: ");
    scanf("%d", &m);
    printf("Enter elements of B: ");
    for(i=0; i<m; i++)
    {
        scanf("%d", &B[i]);
    }
    
    for(i=0; i<n; i++)
    {
        temp[i]=A[i];
    }
t = n;
n = m;
m= t;
for(i=0; i<n; i++){
    A[i]= B[i];
}
for(i=0; i<m; i++){
    B[i]=temp[i];
}
printf("Array A: ");
for(i=0; i<n; i++){
    printf("%d ", A[i]);
}
printf("\nArray B: ");
for(i=0; i<m; i++){
    printf("%d ", B[i]);
}
    return 0;
}
