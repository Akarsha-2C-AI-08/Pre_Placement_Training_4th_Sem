#include <stdio.h>

int main()
{
    int arr[] = {10,5,20,8,15};
    int n = 5;
    int max = arr[0], second = arr[0];
    int i;

    for(i=1;i<n;i++)
        if(arr[i] > max)
            max = arr[i];

    for(i=0;i<n;i++)
        if(arr[i] > second && arr[i] < max)
            second = arr[i];

    printf("%d",second);
}