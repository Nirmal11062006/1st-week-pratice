//Cities Using char*
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
char *cities[5];
char temp[100];
char *t;

for(int i=0;i<5;i++)
{
scanf("%s",temp);

cities[i]=(char*)malloc(strlen(temp)+1);

strcpy(cities[i],temp);
}

for(int i=0;i<4;i++)
{
for(int j=i+1;j<5;j++)
{
if(strcmp(cities[i],cities[j])>0)
{
t=cities[i];
cities[i]=cities[j];
cities[j]=t;
}
}
}

for(int i=0;i<5;i++)
{
printf("%s\n",cities[i]);
}

for(int i=0;i<5;i++)
{
free(cities[i]);
}

return 0;
}
