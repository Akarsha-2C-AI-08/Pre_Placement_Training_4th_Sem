#include <stdio.h>
#include <string.h>

int main()
{
    char str[]="hello world from uem";
    char words[10][20];
    int i=0,j=0,w=0;

    while(str[i]!='\0')
    {
        if(str[i]==' ')
        {
            words[w][j]='\0';
            w++;
            j=0;
        }
        else
        {
            words[w][j++]=str[i];
        }
        i++;
    }

    words[w][j]='\0';

    for(i=w;i>=0;i--)
        printf("%s ",words[i]);
}