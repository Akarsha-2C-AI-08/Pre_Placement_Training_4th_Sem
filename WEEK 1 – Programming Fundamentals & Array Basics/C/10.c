#include <stdio.h>

int main()
{
    int a[] = {1,2,3};
    int b[] = {1,2,3};
    int n = 3;
    int i,flag=1;

    for(i=0;i<n;i++)
    {
        if(a[i]!=b[i])
            flag=0;
    }

    if(flag)
        printf("True");
    else
        printf("False");
}