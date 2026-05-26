//Implement strcpy safely (bounded copy) and discuss buffer overflow risks.
#include<stdio.h>
int main()
{
    char src[100];
    char dest[10];
    int i;
    fgets(src,sizeof(src),stdin);

    for(i=0;i<sizeof(dest)-1&&src[i]!='\0';i++)
    {
        dest[i]=src[i];
    }
    dest[i]='\0';
    printf("Copied string: %s\n", dest);
    return 0;
}
