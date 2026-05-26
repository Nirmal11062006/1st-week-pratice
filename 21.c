//Dynamic Array
#include<stdio.h>
#include<stdlib.h>
int main()
{
int capacity=2;
int size=0;
int *arr=malloc(capacity*sizeof(int));
int n;
for(int i=0;i<5;i++)
{
scanf("%d",&n);
if(size==capacity)
{
capacity=capacity*2;
arr=realloc(arr,capacity*sizeof(int));
}
arr[size++]=n;
}
for(int i=0;i<size;i++)
{
printf("%d ",arr[i]);
}
free(arr);
return 0;
}
