#include<stdio.h>
int palindrome()
{
	int n,r,rev=0,temp;
	printf("enter number of integer");
	scanf("%d",&n);
	temp=n;
	while(n>0)
	{
		r=n%10;
		rev=rev*10+r;
		n/=10;
	}
	if(temp==rev)
	printf("%d is palindrome",temp);
	else 
	printf("%d not a palindrome",temp);
}
main ()
{
	palindrome();
}
