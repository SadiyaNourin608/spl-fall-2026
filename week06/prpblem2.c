#include<stdio.h>
int A[100][100];
int M,N, scalar;
void InputMatrix()
{
    int i, j;
    printf("Enetr rows and columns: ");
    scanf("%d %d", &M,&N);
    printf("Enter matrix elements: ");
    for(i=0; i<M; i++)
    {
        for(j=0; j<N; j++){
            scanf("%d", &A[i][j]);
        }
    }
    printf("Enter scaler value: ");
    scanf("%d", &scalar);
}
void ShowMatrix()
{
    int i,j;
    for(i=0; i<M; i++)
    {
        for(j=0; j<N; j++){
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }
}
void ScalarMultiply()
{
    int i,j;
    for (i=0; i<M; i++)
    {
        for(j=0; j<N; j++){
            A[i][j]=A[i][j]*scalar;
        }
    }
}
int main()
{
    InputMatrix();
    printf("Original\n");
    ShowMatrix();
    ScalarMultiply();
    printf("Multipiled by %d:\n", scalar);
    ShowMatrix();
    return 0;
}
