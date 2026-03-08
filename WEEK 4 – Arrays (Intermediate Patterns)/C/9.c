#include <stdio.h>

int main()
{
    int arr[] = {3,4,-2,1,6};
    int n = 5;
    int i;

    for(i=0;i<n;i++)
    {
        if(arr[i] < 0)
        {
            printf("%d",i);
            break;
        }
    }
}