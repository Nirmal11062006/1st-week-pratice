//Union Example
#include<stdio.h>
union Data
{
int i;
float f;
char str[20];
};
struct Test
{
int i;
float f;
char str[20];
};
int main()
{
union Data d;
struct Test t;
printf("Union Size=%lu\n",sizeof(d));
printf("Structure Size=%lu\n",sizeof(t));
return 0;
}
