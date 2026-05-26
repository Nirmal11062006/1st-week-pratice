//Swap Two Pointers
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void swap(char **a,char **b)
{
char *temp;

temp=*a;
*a=*b;
*b=temp;
}

int main()
{
char *s1=(char*)malloc(20);
char *s2=(char*)malloc(20);

strcpy(s1,"Hello");
strcpy(s2,"World");

printf("Before Swap\n");
printf("%s %s\n",s1,s2);

swap(&s1,&s2);

printf("After Swap\n");
printf("%s %s\n",s1,s2);

free(s1);
free(s2);

return 0;
}
