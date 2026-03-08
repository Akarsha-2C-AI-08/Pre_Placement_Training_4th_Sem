#include <stdio.h>

int main()
{
    int arr[] = {1,2,3,4,5};
    int n = 5;
    int i,j,flag=0;

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
                flag=1;
        }
    }

    if(flag)
        printf("True");
    else
        printf("False");
}