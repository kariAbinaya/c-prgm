#include<stdio.h>
void even(int);
main()
{
	int n,n1;
	printf("enter number n");
	scanf("%d",&n);
	even(n);
}
void even(int n)
{
	if(n%2==0)
	printf("%d is even number\n",n);
	else
	printf("%d is odd number\n",n);
}
