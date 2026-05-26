//Find First Occurrence of a Substring (Naïve Method)
#include<stdio.h>
int main()
{
    char str[100];
    char sub[100];
    int i,j;
    int found=-1;
    scanf("%s",str);
    scanf("%s",sub);
    for(i=0;str[i]!='\0';i++)
    {
        j=0;

        while(sub[j]!='\0'&&str[i+j]==sub[j])
        {
            j++;
        }
        if(sub[j]=='\0')
        {
            found=i;
            break;
        }
    }
    if(found!=-1)
    {
        printf("Substring found at index %d\n", found);
    }
    else
    {
        printf("Substring not found\n");
    }
    return 0;
}
