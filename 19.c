//Function Pointer Arithmetic Operations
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
int (*operation)(int,int);
int a,b,choice;
scanf("%d %d",&a,&b);
scanf("%d",&choice);
switch(choice)
{
case 1:
operation=add;
break;
case 2:
operation=sub;
break;
case 3:
operation=mul;
break;
case 4:
operation=divi;
break;
}
printf("%d",operation(a,b));
return 0;
}
