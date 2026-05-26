//Student Topper
#include<stdio.h>
struct Student
{
int roll;
char name[50];
float marks;
};
int main()
{
struct Student s[5];
int topper=0;
for(int i=0;i<5;i++)
{
scanf("%d %s %f",&s[i].roll,s[i].name,&s[i].marks);
if(s[i].marks>s[topper].marks)
{
topper=i;
}
}
printf("%d %s %.2f",s[topper].roll,s[topper].name,s[topper].marks);
return 0;
}
