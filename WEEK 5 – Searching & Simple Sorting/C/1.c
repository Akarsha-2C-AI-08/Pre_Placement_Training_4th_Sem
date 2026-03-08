#include <stdio.h>

int main()
{
    int arr[] = {3,5,7,9,11};
    int n = 5;
    int key = 7;
    int i;

    for(i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            printf("Found at index %d",i);
            break;
        }
    }
}