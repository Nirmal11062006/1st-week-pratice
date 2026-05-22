//prime number check
#include<stdio.h>
#include<math.h>
int main()
{
int n,prime=1;
scanf("%d",&n);
if(n<=1)
{
prime=0;
}
for(int i=2;i<=sqrt(n);i++)
{
if(n%i==0)
{
prime=0;
break;
}
}
if(prime!=0)
{
printf("prime\n");
}
else
{
printf("not a prime\n");
}
}
