#include<stdio.h>
void dis()
{
	static int i=5;
	printf("%d\n",i);
	i++;
}
main()
{
	dis();
	dis();
	dis();
}
