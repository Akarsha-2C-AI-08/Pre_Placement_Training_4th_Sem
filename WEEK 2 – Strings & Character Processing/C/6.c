#include <stdio.h>
#include <string.h>

int main()
{
    char str[]="swiss";
    int i,j;

    for(i=0;i<strlen(str);i++)
    {
        for(j=i+1;j<strlen(str);j++)
        {
            if(str[i]==str[j])
            {
                printf("%c",str[i]);
                return 0;
            }
        }
    }
}