#include<stdio.h>
int prime()
{
	int i=1,count=0,n;
	printf("enter n number");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		count++;	
}
if(count==2)
printf("\n %d is prime number",n);
else
printf("\n %d is not prime number",n);
}
int main()
{
	prime();
}
