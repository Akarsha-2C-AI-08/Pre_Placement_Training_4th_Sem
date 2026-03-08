#include <stdio.h>

int main()
{
    int arr[] = {1,2,4,3,5,6};
    int n = 6;
    int max = arr[0];
    int i;

    for(i=1;i<n;i++)
    {
        if(arr[i] > max)
        {
            printf("%d",arr[i]);
            break;
        }
        max = arr[i];
    }
}