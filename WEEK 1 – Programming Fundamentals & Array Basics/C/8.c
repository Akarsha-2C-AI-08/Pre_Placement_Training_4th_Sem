#include <stdio.h>

int main()
{
    int arr[] = {-1,3,-4,5,6};
    int n = 5;
    int i;

    for(i=0;i<n;i++)
    {
        if(arr[i] < 0)
            arr[i] = 0;
    }

    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
}