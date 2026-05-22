//Fibonacci Series (Iterative)
#include<stdio.h>
int main()
{
int a=0,b=1,num,c;
scanf("%d",&num);
for(int i=1;i<=num;i++)
{
printf("%d\n",a);
c=a+b;
a=b;
b=c;
}
return 0;
}

