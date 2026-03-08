#include <stdio.h>

int main()
{
    int a[] = {1,3,5};
    int b[] = {2,4,6};
    int i;

    for(i=0;i<3;i++)
        printf("%d ",a[i]);

    for(i=0;i<3;i++)
        printf("%d ",b[i]);
}