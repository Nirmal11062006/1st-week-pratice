//File Read Sort Write
#include<stdio.h>

int main()
{
FILE *fp1,*fp2;

int arr[100],n=0,temp;

fp1=fopen("input.txt","r");

while(fscanf(fp1,"%d",&arr[n])==1)
{
n++;
}

fclose(fp1);

for(int i=0;i<n-1;i++)
{
for(int j=i+1;j<n;j++)
{
if(arr[i]>arr[j])
{
temp=arr[i];
arr[i]=arr[j];
arr[j]=temp;
}
}
}

fp2=fopen("output.txt","w");

for(int i=0;i<n;i++)
{
fprintf(fp2,"%d ",arr[i]);
}

fclose(fp2);

return 0;
}
