#include <stdio.h>

int main()
{
    int arr[] = {4,1,9,2,6};
    int n = 5;
    int max = arr[0], min = arr[0];
    int i;

    for(i=1;i<n;i++)
    {
        if(arr[i] > max)
            max = arr[i];
        if(arr[i] < min)
            min = arr[i];
    }

    printf("Max = %d, Min = %d",max,min);
}