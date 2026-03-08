#include <stdio.h>

int main()
{
    char str[]="hello world welcome";
    int i;

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]!=' ')
            printf("%c",str[i]);
    }
}