#include <stdio.h>

int main()
{
    int n = 1234;
    int sum=0,d;

    while(n>0)
    {
        d=n%10;
        sum+=d;
        n=n/10;
    }

    printf("%d",sum);
}