#include <stdio.h>

int main()
{
    int arr[] = {1,2,3};
    int n = 3;
    int sum=0,i;

    for(i=0;i<n;i++)
        sum += arr[i];

    for(i=0;i<n;i++)
        printf("%d ",sum-arr[i]);
}