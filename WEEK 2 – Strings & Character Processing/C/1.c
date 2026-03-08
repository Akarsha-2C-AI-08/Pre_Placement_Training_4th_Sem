#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "programming";
    int v=0,c=0,i;

    for(i=0;i<strlen(str);i++)
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
            v++;
        else
            c++;
    }

    printf("Vowels = %d, Consonants = %d",v,c);
}