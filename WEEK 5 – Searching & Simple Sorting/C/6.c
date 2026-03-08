#include <stdio.h>

int main()
{
    int arr[] = {7,10,4,3,20,15};
    int n = 6;
    int k = 3;
    int i,j,temp;

    for(i=0;i<n-1;i++)
        for(j=i+1;j<n;j++)
            if(arr[i]>arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }

    printf("%d",arr[k-1]);
}