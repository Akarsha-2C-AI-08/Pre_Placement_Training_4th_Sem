#include <stdio.h>

int main()
{
    int arr[] = {1,2,3,4,5};
    int n = 5;
    int temp = arr[n-1];
    int i;

    for(i=n-1;i>0;i--)
        arr[i] = arr[i-1];

    arr[0] = temp;

    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
}