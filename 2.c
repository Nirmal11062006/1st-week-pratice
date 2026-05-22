//2. Read Two Integers and Print Sum, Difference, Product, Quotient
#include<stdio.h>
int main()
{
int a,b;
scanf("%d %d",&a,&b);
printf("sum=%d\n",a+b);
printf("diff=%d\n",a-b);
printf("product=%d\n",a*b);
if(b==0)
{
printf("error");
}
else
{
printf("div=%d\nmod div=%d\n",a/b,a%b);
}
return 0;
}
