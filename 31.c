//Dynamic Struct Item Array
#include<stdio.h>
#include<stdlib.h>

struct Item
{
int id;
};

int main()
{
int n;

scanf("%d",&n);

struct Item *arr;

arr=(struct Item*)malloc(n*sizeof(struct Item));

for(int i=0;i<n;i++)
{
scanf("%d",&arr[i].id);
}

arr=realloc(arr,(n+1)*sizeof(struct Item));

scanf("%d",&arr[n].id);

n++;

int pos;

scanf("%d",&pos);

for(int i=pos;i<n-1;i++)
{
arr[i]=arr[i+1];
}

n--;

for(int i=0;i<n;i++)
{
printf("%d ",arr[i].id);
}

free(arr);

return 0;
}
