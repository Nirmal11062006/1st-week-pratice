//Average of Array Using Pointer Arithmetic (No Indexing)
#include<stdio.h>
int main()
{
    int arr[5];
    int *ptr;
    int sum = 0;
    ptr = arr;
    for(int i=0;i<5;i++)
    {
        scanf("%d",ptr+i);
    }
    for(int i=0;i<5;i++)
    {
        sum=sum+*(ptr+i);
    }
    printf("Average=%.2f\n",(float)sum / 5);
    return 0;
}
