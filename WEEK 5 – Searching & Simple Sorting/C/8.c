#include <stdio.h>

int main()
{
    int arr[] = {1,3,5,7,9};
    int n = 5;
    int i,flag=1;

    for(i=0;i<n-1;i++)
    {
        if(arr[i]>arr[i+1])
            flag=0;
    }

    if(flag)
        printf("True");
    else
        printf("False");
}