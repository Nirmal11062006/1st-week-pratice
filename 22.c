//Word Frequency Counter
#include<stdio.h>
#include<string.h>
struct Word
{
char word[50];
int count;
};
int main()
{
struct Word w[100];
char str[100][50];
int n;
scanf("%d",&n);
for(int i=0;i<n;i++)
{
scanf("%s",str[i]);
}
int unique=0;
for(int i=0;i<n;i++)
{
int found=0;
for(int j=0;j<unique;j++)
{
if(strcmp(w[j].word,str[i])==0)
{
w[j].count++;
found=1;
break;
}
}
if(!found)
{
strcpy(w[unique].word,str[i]);
w[unique].count=1;
unique++;
}
}
for(int i=0;i<unique;i++)
{
printf("%s -> %d\n",w[i].word,w[i].count);
}
return 0;
}
