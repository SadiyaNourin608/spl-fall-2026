#include <stdio.h>

int main() {
    char a[100],b[100];
    int i, same=1;
    printf("Enter two words: ");
    scanf("%s %s",a,b);
    for(i=0; a[i]!='\0'||b[i]!='\0';i++)
    {
        if(a[i]>='A'&& a[i]<='Z')
        a[i]=a[i]+32;
        if(b[i]>='A'&& b[i]<='Z')
        b[i]=b[i]+32;
        if(a[i]!=b[i])
        {
            same=0;
            break;
        }
    }
    if(same==1)
    printf("Same");
    else printf("Differenet");
    

    return 0;
}
