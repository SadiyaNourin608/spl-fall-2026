#include <stdio.h>
#include<string.h>

int main() {
    char A[100][100], temp[100];
    int n,i,j;
    printf("Enter number of words: ");
scanf("%d",&n);
for(i=0; i<n; i++)
scanf("%s", A[i]);
for(i=0; i<n-1; i++)
{
    for(j=0; j<n-1-i; j++)
    {
        if(strcmp(A[j], A[j+1])>0)
        { 
            strcpy(temp,A[j]);
            strcpy(A[j],A[j+1]);
            strcpy(A[j+1],temp);
        }
    }
}  
printf("Sorted words:\n");
for(i=0; i<n; i++)
printf("%s\n",A[i]);

    return 0;
}
