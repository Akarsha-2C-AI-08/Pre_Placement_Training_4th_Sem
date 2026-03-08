#include <stdio.h>

int main()
{
    int arr[] = {10,20,30,40,50};
    int n = 5;
    int i,sum=0;

    for(i=0;i<n;i+=2)
        sum += arr[i];

    printf("%d",sum);
}