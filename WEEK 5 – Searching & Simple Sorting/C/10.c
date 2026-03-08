#include <stdio.h>

int main()
{
    int arr[] = {1,3,2,5,4};
    int n = 5;
    int i,j,temp;

    for(i=0;i<n-1;i++)
        for(j=i+1;j<n;j++)
            if(arr[i]>arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }

    printf("%d",arr[n/2]);
}