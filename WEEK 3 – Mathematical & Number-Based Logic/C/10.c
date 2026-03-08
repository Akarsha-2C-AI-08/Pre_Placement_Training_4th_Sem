#include <stdio.h>

int main()
{
    int n=10,i,j,flag;

    for(i=2;i<=n;i++)
    {
        flag=1;

        for(j=2;j<=i/2;j++)
        {
            if(i%j==0)
            {
                flag=0;
                break;
            }
        }

        if(flag)
            printf("%d ",i);
    }
}