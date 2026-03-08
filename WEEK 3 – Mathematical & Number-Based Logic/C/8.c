#include <stdio.h>

int main()
{
    int n=90876,count=0;

    while(n>0)
    {
        n=n/10;
        count++;
    }

    printf("%d",count);
}