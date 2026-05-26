//typedef Example
#include<stdio.h>

typedef struct
{
int roll;
char name[50];
}Student;

int main()
{
Student s;

scanf("%d %s",&s.roll,s.name);

printf("%d %s",
s.roll,
s.name);

return 0;
}
