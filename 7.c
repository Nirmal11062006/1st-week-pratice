//Factorial Using Loop
#include<stdio.h>
int main()
{
int a;
scanf("%d",&a);
int fact=a;
for(int i=1;i<a;i++)
{
fact =fact*i;
}
printf("fact=%d\n",fact);
}
