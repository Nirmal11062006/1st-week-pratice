//lower case to upper case
#include<stdio.h>
int main()
{
char a[100];
fgets(a,sizeof(a),stdin);
for(int i=0;a[i]!='\0';i++)
{
if(a[i]>='a'&&a[i]<='z')
{
a[i]=a[i]-32;
}
}
printf("%s\n",a);
return 0;
}
