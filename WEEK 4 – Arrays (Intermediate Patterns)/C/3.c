#include <stdio.h>

int main()
{
    int arr[] = {3,10,6,1};
    int n = 4;
    int max = arr[0], min = arr[0];
    int i;

    for(i=1;i<n;i++)
    {
        if(arr[i] > max)
            max = arr[i];

        if(arr[i] < min)
            min = arr[i];
    }

    printf("%d",max-min);
}