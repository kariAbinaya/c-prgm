#include<stdio.h>
int sum(int);
main()
{
	int n;
	printf("enter number of integers");
	scanf("%d",&n);
	printf("%d",sum(n));
}
int sum(int n)
{
	int i,sum=0,a;
	for (i=1;i<n;i++)
	{
		printf("enter integer");
		scanf("%d",&a);
		sum +=a;
	}
	return sum;
}
