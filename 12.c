//remove all occurance of a character
#include<stdio.h>
int main()
{
char a[100],c;
int i,j=0;
fgets(a,sizeof(a),stdin);
scanf("%c",&c);
for(i=0;a[i]!='\0';i++)
{
if(a[i]!=c)
{
a[j]=a[i];
j++;
}
}
a[j]='\0';
printf("%s",a);
return 0;
}
