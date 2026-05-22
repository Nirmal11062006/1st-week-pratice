//swapping without temp variable
#include <stdio.h>
int main()
{
int a, b;
scanf("%d %d", &a, &b);//a=2,b=3
a = a + b;//a=5
b = a - b;//b=3
a = a - b;//a=2
printf("a = %d\n", a);
printf("b = %d\n", b);
return 0;
}
