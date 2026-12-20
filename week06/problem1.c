#include <stdio.h>
int N, B;
int result[100];
int count=0;
void Get_Number_And_Base()
{
    printf("Enter number and base: ");
    scanf("%d %d", &N, &B);
}
void Convert_Number()
{
    int rem;
    while (N>0){
        rem= N % B;
        if (rem<10)
        result[count]= rem+ '0';
        else 
        result[count]= rem-10+ 'A';
        count++;
        N=N/B;

    }

}
void Show_Converted_Number()
{
    int i;
    for(i=count-1; i>=0; i--)
    {
        printf("%c", result[i]);
    }
    printf("\n");
}
int main()
{
    Get_Number_And_Base();
    if(B<2 || B>16)
    {
        printf("Base not within peoper range!");
    }
    else{
        Convert_Number();
        Show_Converted_Number();
    }
    return 0;
}