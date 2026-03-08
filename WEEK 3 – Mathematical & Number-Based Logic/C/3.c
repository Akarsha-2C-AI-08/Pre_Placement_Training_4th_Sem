#include <stdio.h>

int main()
{
    int n=121,rev=0,d,temp;

    temp=n;

    while(n>0)
    {
        d=n%10;
        rev=rev*10+d;
        n=n/10;
    }

    if(temp==rev)
        printf("True");
    else
        printf("False");
}