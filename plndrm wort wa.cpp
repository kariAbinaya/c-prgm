#include<stdio.h>
void palindrome(int);
main ()
{
	int n;
	printf("enter number of integer");
	scanf("%d",&n);
	palindrome(n);
}
void palindrome(int n)
{
	int r,rev=0,temp;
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
