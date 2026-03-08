#include <stdio.h>

int main()
{
    int arr[] = {1,2,3,4};
    int n = 4;
    int i;

    for(i=0;i<n-1;i++)
        printf("%d ",arr[i]+arr[i+1]);
}