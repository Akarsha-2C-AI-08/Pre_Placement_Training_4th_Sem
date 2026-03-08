#include <stdio.h>
#include <string.h>

int main()
{
    char str[]="hello";
    int i,j,count;

    for(i=0;i<strlen(str);i++)
    {
        count=1;

        if(str[i]=='0')
            continue;

        for(j=i+1;j<strlen(str);j++)
        {
            if(str[i]==str[j])
            {
                count++;
                str[j]='0';
            }
        }

        printf("%c:%d ",str[i],count);
    }
}