#include <stdio.h>

int main()
{
    int a=4,b=6,lcm,i;

    for(i=1;i<=a*b;i++)
    {
        if(i%a==0 && i%b==0)
        {
            lcm=i;
            break;
        }
    }

    printf("%d",lcm);
}