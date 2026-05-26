//Nested Structure Order
#include<stdio.h>

struct Customer
{
char name[50];
};

struct Item
{
char product[50];
int quantity;
};

struct Order
{
struct Customer c;
struct Item i;
};

void printOrder(struct Order o)
{
printf("Customer : %s\n",o.c.name);

printf("Product : %s\n",o.i.product);

printf("Quantity : %d\n",o.i.quantity);
}

int main()
{
struct Order o;

scanf("%s",o.c.name);

scanf("%s %d",
o.i.product,
&o.i.quantity);

printOrder(o);

return 0;
}
