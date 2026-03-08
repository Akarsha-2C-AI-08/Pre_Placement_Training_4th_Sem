#include <stdio.h>

int main()
{
    int n=153,temp,sum=0,d;

    temp=n;

    while(n>0)
    {
        d=n%10;
        sum+=d*d*d;
        n=n/10;
    }

    if(sum==temp)
        printf("True");
    else
        printf("False");
}