#include <stdio.h>

int main()
{
    int arr[] = {2,4,6,8,10,12};
    int n = 6;
    int key = 10;
    int low=0,high=n-1,mid,flag=0;

    while(low<=high)
    {
        mid=(low+high)/2;

        if(arr[mid]==key)
        {
            flag=1;
            break;
        }
        else if(arr[mid]<key)
            low=mid+1;
        else
            high=mid-1;
    }

    if(flag)
        printf("Found");
    else
        printf("Not Found");
}