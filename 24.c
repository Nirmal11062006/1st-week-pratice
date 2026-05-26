//Employee Salary
#include<stdio.h>

struct Employee
{
int id;
char name[50];
float salary;
};

int main()
{
struct Employee e[10];

float total=0;

int highest=0;

for(int i=0;i<10;i++)
{
scanf("%d %s %f",&e[i].id,e[i].name,&e[i].salary);

total=total+e[i].salary;

if(e[i].salary>e[highest].salary)
{
highest=i;
}
}

printf("Total Salary=%.2f\n",total);

printf("%d %s %.2f",
e[highest].id,
e[highest].name,
e[highest].salary);

return 0;
}
