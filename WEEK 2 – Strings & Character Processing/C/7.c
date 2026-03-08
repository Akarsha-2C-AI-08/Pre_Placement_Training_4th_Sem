#include <stdio.h>
#include <string.h>

int main()
{
    char a[]="listen";
    char b[]="silent";

    int i,j,temp;
    int n=strlen(a);

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }

            if(b[i]>b[j])
            {
                temp=b[i];
                b[i]=b[j];
                b[j]=temp;
            }
        }
    }

    if(strcmp(a,b)==0)
        printf("True");
    else
        printf("False");
}