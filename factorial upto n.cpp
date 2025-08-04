#include<stdio.h>
int main()
{
	int n,i=1,j=1,fact=1;
	printf("enter a number");
	scanf("%d", &n);
	while(i<n)
	{
		while(i<=n)
		{
			fact=fact*i;
			printf("factorial of %d: %u\n",i,fact);
			i++;
		}
		j++;
	}
}
