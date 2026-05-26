#include<stdio.h>

int add(int a,int b)
{
return a+b;
}

int sub(int a,int b)
{
return a-b;
}

int mul(int a,int b)
{
return a*b;
}

int divi(int a,int b)
{
if(b==0)
{
printf("Division by zero not possible\n");
return 0;
}

return a/b;
}

int main()
{
int (*operations[4])(int,int)={add,sub,mul,divi};

int a,b,choice;

printf("Enter two numbers:\n");
scanf("%d %d",&a,&b);

printf("0.Addition\n");
printf("1.Subtraction\n");
printf("2.Multiplication\n");
printf("3.Division\n");

printf("Enter choice:\n");
scanf("%d",&choice);

if(choice>=0 && choice<=3)
{
printf("Result=%d\n",operations[choice](a,b));
}
else
{
printf("Invalid Choice\n");
}

return 0;
}
