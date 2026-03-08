#include <stdio.h>

int main()
{
    char str[]="welcome to uem kolkata";
    int i,count=1;

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==' ')
            count++;
    }

    printf("%d",count);
}