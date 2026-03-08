#include <stdio.h>

int main()
{
    char str[]="abc123";
    int i;

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]>='0' && str[i]<='9')
            str[i]='*';
    }

    printf("%s",str);
}