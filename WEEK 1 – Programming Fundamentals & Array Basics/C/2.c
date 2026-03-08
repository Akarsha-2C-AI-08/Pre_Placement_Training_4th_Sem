#include <stdio.h>

int main()
{
    int arr[] = {1,2,3,4,5,6};
    int n = 6;
    int even=0,odd=0,i;

    for(i=0;i<n;i++)
    {
        if(arr[i]%2==0)
            even++;
        else
            odd++;
    }

    printf("Even = %d, Odd = %d",even,odd);
}