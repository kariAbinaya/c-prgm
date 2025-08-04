#include<stdio.h>
void prime(int);
main()
{
	int n;
	printf("enter number n");
	scanf("%d",&n);
	prime(n);
}
void prime(int n)
{
	int i=1,count=0;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		count++;
	}
	if(count==2)
	printf("%d is prime number\n",n);
	else
	printf("%d is not prime number\n",n);
}
