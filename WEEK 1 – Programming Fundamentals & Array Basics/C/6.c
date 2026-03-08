#include <stdio.h>

int main()
{
    int arr[] = {1,2,3,2,2,4};
    int key = 2;
    int n = 6;
    int i,count=0;

    for(i=0;i<n;i++)
        if(arr[i]==key)
            count++;

    printf("%d",count);
}