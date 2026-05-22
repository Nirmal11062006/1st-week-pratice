//read string with spaces and find length without strlen
#include<stdio.h>
int main()
{
char a[100];
int len=0;
fgets(a,sizeof(a),stdin);
while(a[len]!='\0')
{
len++;
}
printf("len=%d\n",len-1);
return 0;
}
