#include <stdio.h>

int main()
{
    int arr[] = {1,2,2,3,4,4};
    int n = 6;
    int i,j,count=0,flag;

    for(i=0;i<n;i++)
    {
        flag=0;

        for(j=0;j<i;j++)
            if(arr[i]==arr[j])
                flag=1;

        if(flag==0)
            count++;
    }

    printf("%d",count);
}