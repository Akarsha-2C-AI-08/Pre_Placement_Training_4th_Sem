#include <stdio.h>

int main()
{
    int arr[] = {1,2,3,4,5};
    int n = 5;
    int sum=0,i,max=arr[0],min=arr[0];

    for(i=0;i<n;i++)
    {
        sum += arr[i];

        if(arr[i]>max)
            max = arr[i];

        if(arr[i]<min)
            min = arr[i];
    }

    sum = sum - max - min;

    printf("%d",sum/(n-2));
}