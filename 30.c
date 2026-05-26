//9x9 Matrix Validation
#include<stdio.h>

int check(int arr[9][9])
{
int freq[10];

for(int i=0;i<9;i++)
{
for(int k=1;k<=9;k++)
{
freq[k]=0;
}

for(int j=0;j<9;j++)
{
if(arr[i][j]<1 || arr[i][j]>9)
{
return 0;
}

freq[arr[i][j]]++;

if(freq[arr[i][j]]>1)
{
return 0;
}
}
}

for(int j=0;j<9;j++)
{
for(int k=1;k<=9;k++)
{
freq[k]=0;
}

for(int i=0;i<9;i++)
{
freq[arr[i][j]]++;

if(freq[arr[i][j]]>1)
{
return 0;
}
}
}

return 1;
}

int main()
{
int arr[9][9];

for(int i=0;i<9;i++)
{
for(int j=0;j<9;j++)
{
scanf("%d",&arr[i][j]);
}
}

if(check(arr))
{
printf("Valid");
}
else
{
printf("Invalid");
}

return 0;
}
