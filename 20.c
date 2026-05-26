//Menu Driven Calculator Using Function Pointer Array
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
return a/b;
}
int main()
{
int (*ops[4])(int,int)={add,sub,mul,divi};
int choice,a,b;
scanf("%d %d",&a,&b);
printf("0.Add\n");
printf("1.Sub\n");
printf("2.Mul\n");
printf("3.Div\n");
scanf("%d",&choice);
printf("%d",ops[choice](a,b));
return 0;
}
